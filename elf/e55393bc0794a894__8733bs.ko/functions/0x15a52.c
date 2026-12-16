// 功能：实现 rtw_gcmp_encrypt：转换、编码或序列化数据；调用 _rtw_gcmp_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_gcmp_encrypt
// 地址：0x15a52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_gcmp_encrypt(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (*(int *)(param_2 + 0xd8) == 0) {
    uVar1 = 0;
  }
  else if ((*(byte *)(param_2 + 0x21) & 0xef) == 7) {
    if ((*(byte *)(param_2 + 0x5d) & 1) == 0) {
      iVar6 = param_2 + 0xa2;
    }
    else {
      iVar6 = param_1 + *(int *)(param_1 + 0x17e8) * 0x20 + 0x17ec;
    }
    if (*(byte *)(param_2 + 0x21) == 0x17) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = 0x10;
    }
    uVar2 = (uint)*(byte *)(param_2 + 0x20);
    if (uVar2 != 0) {
      iVar4 = *(int *)(param_2 + 0xd8) + 0x28;
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        if (uVar5 == uVar2) {
          _rtw_gcmp_encrypt(param_1,iVar6,uVar1,(uint)*(ushort *)(param_2 + 0x14),iVar4,
                            (*(int *)(param_2 + 0x1c) -
                            ((uint)*(byte *)(param_2 + 0x23) + (uint)*(ushort *)(param_2 + 0x14))) -
                            (uint)*(byte *)(param_2 + 0x24));
        }
        else {
          _rtw_gcmp_encrypt(param_1,iVar6,uVar1,(uint)*(ushort *)(param_2 + 0x14),iVar4,
                            (*(int *)(param_1 + 0x1094) -
                            ((uint)*(byte *)(param_2 + 0x23) + (uint)*(ushort *)(param_2 + 0x14))) -
                            (uint)*(byte *)(param_2 + 0x24));
          uVar2 = iVar4 + *(int *)(param_1 + 0x1094);
          iVar4 = ((uint)((uVar2 & 3) != 0) + (uVar2 >> 2)) * 4;
        }
        uVar2 = (uint)*(byte *)(param_2 + 0x20);
      } while ((int)uVar5 < (int)uVar2);
    }
    if (((((*(uint *)(param_2 + 0x5c) & 0xffff00) == 0xffff00) && (*(char *)(param_2 + 0x5f) == -1))
        && (*(short *)(param_2 + 0x60) == -1)) && (*(char *)(param_2 + 0x62) == -1)) {
      uVar2 = *(uint *)(param_1 + 0x2a28);
      *(uint *)(param_1 + 0x2a28) = uVar2 + 1;
      *(uint *)(param_1 + 0x2a2c) = *(int *)(param_1 + 0x2a2c) + (uint)(0xfffffffe < uVar2);
      uVar1 = 1;
    }
    else {
      if (*(byte *)(param_2 + 0x5d) == 0xff) {
        bVar3 = 0;
      }
      else {
        bVar3 = *(byte *)(param_2 + 0x5d) & 1;
      }
      if (bVar3 == 0) {
        uVar2 = *(uint *)(param_1 + 0x2a38);
        *(uint *)(param_1 + 0x2a38) = uVar2 + 1;
        *(uint *)(param_1 + 0x2a3c) = *(int *)(param_1 + 0x2a3c) + (uint)(0xfffffffe < uVar2);
        uVar1 = 1;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x2a30);
        *(uint *)(param_1 + 0x2a30) = uVar2 + 1;
        *(uint *)(param_1 + 0x2a34) = *(int *)(param_1 + 0x2a34) + (uint)(0xfffffffe < uVar2);
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
