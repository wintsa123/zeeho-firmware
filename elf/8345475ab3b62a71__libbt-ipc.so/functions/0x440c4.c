// 功能：在 TDL 三槽位链路密钥表中写入或覆盖指定设备的密钥，维护最近使用顺序并记录调试日志。
// 名称：FUN_000440c4
// 地址：0x440c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000440c4(undefined4 *param_1,undefined4 *param_2,undefined1 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  bool bVar12;

  iVar2 = memcmp(DAT_00125f30,param_1,6);
  if (iVar2 == 0) {
    uVar8 = 0;
LAB_00044214:
    uVar11 = uVar8 + 1;
    uVar3 = bd_addr_to_str(param_1);
    bw_debug(0,"tdl-put-link-key:%s",uVar3);
    hexdump(&DAT_00097910,param_2,0x10);
    bVar9 = *DAT_00125f2c;
    if (bVar9 == uVar11) goto LAB_0002e5c0;
    bVar1 = DAT_00125f2c[1];
    if (bVar1 == uVar11) {
      DAT_00125f2c[1] = bVar9;
      bVar9 = bVar1;
      goto LAB_0002e5c0;
    }
    bVar9 = DAT_00125f2c[2];
    if (bVar9 != uVar11) {
      DAT_00125f2c[3] = bVar9;
      DAT_00125f2c[2] = DAT_00125f2c[1];
      DAT_00125f2c[1] = *DAT_00125f2c;
      bVar9 = (byte)uVar11;
      goto LAB_0002e5c0;
    }
    DAT_00125f2c[2] = bVar1;
  }
  else {
    iVar2 = memcmp(DAT_00125f34,param_1,6);
    if (iVar2 == 0) {
      uVar8 = 1;
      goto LAB_00044214;
    }
    iVar2 = memcmp(DAT_00125f38,param_1,6);
    if (iVar2 == 0) {
      uVar8 = 2;
      goto LAB_00044214;
    }
    uVar3 = bd_addr_to_str(param_1);
    bw_debug(0,"tdl-put-link-key:%s",uVar3);
    hexdump(&DAT_00097910,param_2,0x10);
    uVar8 = 0;
    pvVar5 = DAT_00125f30;
    do {
      iVar2 = mem_is_zero(pvVar5);
      if (iVar2 != 0) {
        bVar9 = (char)uVar8 + 1;
        DAT_00125f2c[2] = DAT_00125f2c[1];
        goto LAB_0004415e;
      }
      bVar12 = uVar8 != 2;
      uVar8 = uVar8 + 1;
      pvVar5 = (void *)((int)pvVar5 + 0x40);
    } while (bVar12);
    bVar9 = DAT_00125f2c[2];
    DAT_00125f2c[2] = 0;
    uVar8 = (uint)bVar9;
    if (bVar9 == 0) {
      bVar9 = 1;
      DAT_00125f2c[2] = DAT_00125f2c[1];
    }
    else {
      iVar6 = bVar9 - 1;
      iVar2 = mem_is_zero((&DAT_00125f30)[iVar6],6);
      if (iVar2 == 0) {
        pvVar5 = (&DAT_00125f30)[iVar6];
        iVar2 = memcmp(pvVar5,&DAT_000931d8,6);
        if (iVar2 != 0) {
          uVar3 = bd_addr_to_str(pvVar5);
          uVar8 = uVar8 - 1 & 0xffff;
          bw_debug(0,"tdl-override-dev:%s",uVar3);
          AT_INDICATE_BOND_RESULT((&DAT_00125f30)[iVar6],0,0);
          DAT_00125f2c[2] = DAT_00125f2c[1];
          goto LAB_0004415e;
        }
      }
      uVar8 = uVar8 - 1 & 0xffff;
      DAT_00125f2c[2] = DAT_00125f2c[1];
    }
  }
LAB_0004415e:
  DAT_00125f2c[1] = *DAT_00125f2c;
LAB_0002e5c0:
  *DAT_00125f2c = bVar9;
  puVar4 = (&DAT_00125f30)[uVar8];
  *puVar4 = *param_1;
  *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_1 + 1);
  uVar3 = param_2[2];
  uVar10 = param_2[1];
  iVar2 = (int)(&DAT_00125f30)[uVar8];
  uVar7 = param_2[3];
  *(undefined4 *)(iVar2 + 6) = *param_2;
  *(undefined4 *)(iVar2 + 10) = uVar10;
  *(undefined4 *)(iVar2 + 0xe) = uVar3;
  iVar6 = (int)(&DAT_00125f30)[uVar8];
  *(undefined4 *)(iVar2 + 0x12) = uVar7;
  *(undefined1 *)(iVar6 + 0x16) = param_3;
  MessageSendLater(0xd,0,200);
  return;
}
