// 功能：实现 rtw_tkip_encrypt：转换、编码或序列化数据；调用 FUN_00014866、FUN_000149aa、FUN_0001481c、FUN_000146dc、FUN_00014722，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_tkip_encrypt
// 地址：0x15040
// 组件：8733bs.ko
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
      iVar5 = param_1 + *(int *)(param_1 + 0x17e8) * 0x20 + 0x17ec;
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
      iVar7 = *(int *)(param_2 + 0xd8) + 0x28;
      uVar9 = 0;
      do {
        uVar3 = (uint)*(ushort *)(param_2 + 0x14);
        iVar6 = iVar7 + uVar3;
        iVar8 = *(byte *)(param_2 + 0x23) + uVar3 + iVar7;
        uVar1 = CONCAT11(*(undefined1 *)(iVar7 + uVar3),*(undefined1 *)(iVar6 + 2));
        FUN_00014866(auStack_48,iVar5,param_2 + 0x57,
                     CONCAT13(*(undefined1 *)(iVar6 + 5),CONCAT12(*(undefined1 *)(iVar6 + 4),uVar1))
                     >> 0x10 | (uint)*(ushort *)(iVar6 + 6) << 0x10);
        FUN_000149aa(auStack_38,iVar5,auStack_48,uVar1);
        uVar9 = uVar9 + 1;
        if (uVar9 == *(byte *)(param_2 + 0x20)) {
          iVar6 = (*(int *)(param_2 + 0x1c) -
                  ((uint)*(byte *)(param_2 + 0x23) + (uint)*(ushort *)(param_2 + 0x14))) -
                  (uint)*(byte *)(param_2 + 0x24);
          local_4c = FUN_0001481c(iVar8,iVar6);
          FUN_000146dc(auStack_154,auStack_38,0x10);
          FUN_00014722(auStack_154,iVar8,iVar8,iVar6);
          FUN_00014722(auStack_154,iVar8 + iVar6,&local_4c,4);
        }
        else {
          iVar6 = (*(int *)(param_1 + 0x1094) -
                  ((uint)*(byte *)(param_2 + 0x23) + (uint)*(ushort *)(param_2 + 0x14))) -
                  (uint)*(byte *)(param_2 + 0x24);
          local_4c = FUN_0001481c(iVar8,iVar6);
          FUN_000146dc(auStack_154,auStack_38,0x10);
          FUN_00014722(auStack_154,iVar8,iVar8,iVar6);
          FUN_00014722(auStack_154,iVar8 + iVar6,&local_4c,4);
          uVar3 = iVar7 + *(int *)(param_1 + 0x1094);
          iVar7 = ((uint)((uVar3 & 3) != 0) + (uVar3 >> 2)) * 4;
        }
      } while ((int)uVar9 < (int)(uint)*(byte *)(param_2 + 0x20));
    }
    if (((((*(uint *)(param_2 + 0x5c) & 0xffff00) == 0xffff00) && (*(char *)(param_2 + 0x5f) == -1))
        && (*(short *)(param_2 + 0x60) == -1)) && (*(char *)(param_2 + 0x62) == -1)) {
      uVar9 = *(uint *)(param_1 + 0x29c8);
      *(uint *)(param_1 + 0x29c8) = uVar9 + 1;
      *(uint *)(param_1 + 0x29cc) = *(int *)(param_1 + 0x29cc) + (uint)(0xfffffffe < uVar9);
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
        uVar9 = *(uint *)(param_1 + 0x29d8);
        *(uint *)(param_1 + 0x29d8) = uVar9 + 1;
        *(uint *)(param_1 + 0x29dc) = *(int *)(param_1 + 0x29dc) + (uint)(0xfffffffe < uVar9);
        uVar2 = 1;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x29d0);
        *(uint *)(param_1 + 0x29d0) = uVar9 + 1;
        *(uint *)(param_1 + 0x29d4) = *(int *)(param_1 + 0x29d4) + (uint)(0xfffffffe < uVar9);
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
