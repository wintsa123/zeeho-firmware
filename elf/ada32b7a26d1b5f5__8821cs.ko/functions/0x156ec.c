// 功能：实现 rtw_tkip_encrypt：转换、编码或序列化数据；调用 FUN_00014f12、FUN_00015056、FUN_00014ec8、FUN_00014d88、FUN_00014dce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_tkip_encrypt
// 地址：0x156ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_tkip_encrypt(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_154 [264];
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  if (*(int *)(param_2 + 0xd8) == 0) {
    uVar2 = 0;
  }
  else if (*(char *)(param_2 + 0x21) == '\x02') {
    if ((*(byte *)(param_2 + 0x5d) & 1) == 0) {
      iVar5 = param_2 + 0xa2;
    }
    else {
      iVar5 = param_1 + *(int *)(param_1 + 0x1840) * 0x20 + 0x1844;
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
      iVar7 = *(int *)(param_2 + 0xd8) + 0x30;
      uVar9 = 0;
      do {
        uVar3 = (uint)*(ushort *)(param_2 + 0x14);
        iVar6 = iVar7 + uVar3;
        iVar8 = *(byte *)(param_2 + 0x23) + uVar3 + iVar7;
        uVar1 = CONCAT11(*(undefined1 *)(iVar7 + uVar3),*(undefined1 *)(iVar6 + 2));
        FUN_00014f12(auStack_48,iVar5,param_2 + 0x57,
                     CONCAT13(*(undefined1 *)(iVar6 + 5),CONCAT12(*(undefined1 *)(iVar6 + 4),uVar1))
                     >> 0x10 | (uint)*(ushort *)(iVar6 + 6) << 0x10);
        FUN_00015056(auStack_38,iVar5,auStack_48,uVar1);
        uVar9 = uVar9 + 1;
        if (uVar9 == *(byte *)(param_2 + 0x20)) {
          iVar6 = (*(int *)(param_2 + 0x1c) -
                  ((uint)*(byte *)(param_2 + 0x23) + (uint)*(ushort *)(param_2 + 0x14))) -
                  (uint)*(byte *)(param_2 + 0x24);
          local_4c = FUN_00014ec8(iVar8,iVar6);
          FUN_00014d88(auStack_154,auStack_38,0x10);
          FUN_00014dce(auStack_154,iVar8,iVar8,iVar6);
          FUN_00014dce(auStack_154,iVar8 + iVar6,&local_4c,4);
        }
        else {
          iVar6 = (*(int *)(param_1 + 0x10f4) -
                  ((uint)*(byte *)(param_2 + 0x23) + (uint)*(ushort *)(param_2 + 0x14))) -
                  (uint)*(byte *)(param_2 + 0x24);
          local_4c = FUN_00014ec8(iVar8,iVar6);
          FUN_00014d88(auStack_154,auStack_38,0x10);
          FUN_00014dce(auStack_154,iVar8,iVar8,iVar6);
          FUN_00014dce(auStack_154,iVar8 + iVar6,&local_4c,4);
          uVar3 = iVar7 + *(int *)(param_1 + 0x10f4);
          iVar7 = ((uint)((uVar3 & 3) != 0) + (uVar3 >> 2)) * 4;
        }
      } while ((int)uVar9 < (int)(uint)*(byte *)(param_2 + 0x20));
    }
    if (((((*(uint *)(param_2 + 0x5c) & 0xffff00) == 0xffff00) && (*(char *)(param_2 + 0x5f) == -1))
        && (*(short *)(param_2 + 0x60) == -1)) && (*(char *)(param_2 + 0x62) == -1)) {
      uVar9 = *(uint *)(param_1 + 0x2a20);
      *(uint *)(param_1 + 0x2a20) = uVar9 + 1;
      *(uint *)(param_1 + 0x2a24) = *(int *)(param_1 + 0x2a24) + (uint)(0xfffffffe < uVar9);
      uVar2 = 1;
    }
    else {
      if (*(byte *)(param_2 + 0x5d) == 0xff) {
        bVar4 = 0;
      }
      else {
        bVar4 = *(byte *)(param_2 + 0x5d) & 1;
      }
      if (bVar4 == 0) {
        uVar9 = *(uint *)(param_1 + 0x2a30);
        *(uint *)(param_1 + 0x2a30) = uVar9 + 1;
        *(uint *)(param_1 + 0x2a34) = *(int *)(param_1 + 0x2a34) + (uint)(0xfffffffe < uVar9);
        uVar2 = 1;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x2a28);
        *(uint *)(param_1 + 0x2a28) = uVar9 + 1;
        *(uint *)(param_1 + 0x2a2c) = *(int *)(param_1 + 0x2a2c) + (uint)(0xfffffffe < uVar9);
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
