// 功能：实现 _IO_wdo_write：设置、写入或发送数据；调用 _IO_do_write、FUN_41dbd098，操作全局量 LAB_41dbcc0a、LAB_41dbcc08，根据条件分支处理，包含循环遍历。
// 名称：_IO_wdo_write
// 地址：0x41dbcb34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_wdo_write(uint *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int local_44;
  int local_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [4];

  if (param_3 != 0) {
    local_3c = (undefined1 *)param_1[5];
    uVar7 = param_1[0x16];
    puVar6 = (undefined1 *)param_1[4];
    if (((undefined1 *)param_1[6] == local_3c) && (local_3c != puVar6)) {
      iVar2 = _IO_do_write(param_1,puVar6,(int)local_3c - (int)puVar6);
      if (iVar2 == -1) {
        return -1;
      }
      puVar6 = (undefined1 *)param_1[4];
      local_3c = (undefined1 *)param_1[5];
    }
    local_44 = param_3;
    while( true ) {
      puVar1 = auStack_28;
      if (0xf < (uint)((int)local_3c - (int)puVar6)) {
        puVar1 = (undefined1 *)param_1[8];
      }
      if ((uint)((int)local_3c - (int)puVar6) < 0x10) {
        local_3c = auStack_38;
        puVar6 = auStack_38;
      }
      iVar2 = FUN_41dbd098(uVar7,param_1[0x17] + 0x2c,param_2,param_2 + local_44 * 4,&local_40,
                           local_3c,puVar1,&local_3c);
      iVar3 = _IO_do_write(param_1,puVar6,(int)local_3c - (int)puVar6);
      if (iVar3 == -1) {
        return -1;
      }
      local_44 = local_44 - (local_40 - param_2 >> 2);
      if ((iVar2 != 0) && (local_40 == param_2 || iVar2 != 1)) {
        puVar5 = (undefined4 *)param_1[0x17];
        uVar7 = *param_1;
        uVar4 = puVar5[6];
        puVar5[2] = uVar4;
        *puVar5 = uVar4;
        puVar5[1] = uVar4;
        puVar5[3] = uVar4;
        puVar5[4] = uVar4;
        if ((uVar7 & 0x202) != 0) {
          iVar2 = -(uint)(local_44 != 0);
          goto LAB_41dbcc0a;
        }
        iVar2 = -(uint)(local_44 != 0);
        goto LAB_41dbcc08;
      }
      if (local_44 == 0) break;
      puVar6 = (undefined1 *)param_1[4];
      local_3c = (undefined1 *)param_1[5];
      param_2 = local_40;
    }
  }
  puVar5 = (undefined4 *)param_1[0x17];
  uVar7 = *param_1;
  uVar4 = puVar5[6];
  iVar2 = 0;
  puVar5[2] = uVar4;
  *puVar5 = uVar4;
  puVar5[1] = uVar4;
  puVar5[3] = uVar4;
  puVar5[4] = uVar4;
  if ((uVar7 & 0x202) != 0) {
    puVar5[5] = uVar4;
    return 0;
  }
LAB_41dbcc08:
  uVar4 = puVar5[7];
LAB_41dbcc0a:
  puVar5[5] = uVar4;
  return iVar2;
}
