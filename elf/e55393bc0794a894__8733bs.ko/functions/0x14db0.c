// 功能：实现 rtw_wep_decrypt：处理相关业务逻辑；调用 _rtw_memcpy、FUN_000146dc、FUN_00014722、FUN_0001481c，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wep_decrypt
// 地址：0x14db0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_wep_decrypt(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_138 [3];
  undefined1 auStack_135 [13];
  undefined1 auStack_128 [268];

  if ((*(byte *)(param_2 + 0x2f) & 0xfb) != 1) {
    return;
  }
  iVar4 = *(int *)(param_2 + 0xb0);
  bVar1 = *(byte *)(param_2 + 0x53);
  iVar6 = *(int *)(param_1 + 0x16f8 + (uint)bVar1 * 4 + 0xcc);
  _rtw_memcpy(auStack_138,(uint)*(byte *)(param_2 + 0x21) + iVar4,3);
  _rtw_memcpy(auStack_135,param_1 + 0x16f8 + (uint)bVar1 * 0x20 + 0xc,iVar6);
  iVar2 = (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0xa8) - iVar2;
  iVar4 = iVar4 + iVar2;
  FUN_000146dc(auStack_128,auStack_138,iVar6 + 3);
  FUN_00014722(auStack_128,iVar4,iVar4,iVar5);
  FUN_0001481c(iVar4,iVar5 + -4);
  if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
    uVar3 = *(uint *)(param_1 + 0x29b0);
    *(uint *)(param_1 + 0x29b0) = uVar3 + 1;
    *(uint *)(param_1 + 0x29b4) = *(int *)(param_1 + 0x29b4) + (uint)(0xfffffffe < uVar3);
  }
  else {
    if (*(byte *)(param_2 + 0x46) == 0xff) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(param_2 + 0x46) & 1;
    }
    if (bVar1 == 0) {
      uVar3 = *(uint *)(param_1 + 0x29c0);
      *(uint *)(param_1 + 0x29c0) = uVar3 + 1;
      *(uint *)(param_1 + 0x29c4) = *(int *)(param_1 + 0x29c4) + (uint)(0xfffffffe < uVar3);
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x29b8);
      *(uint *)(param_1 + 0x29b8) = uVar3 + 1;
      *(uint *)(param_1 + 0x29bc) = *(int *)(param_1 + 0x29bc) + (uint)(0xfffffffe < uVar3);
    }
  }
  return;
}
