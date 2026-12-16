// 功能：实现 rtw_wep_decrypt：处理相关业务逻辑；调用 _rtw_memcpy、FUN_00014d88、FUN_00014dce、FUN_00014ec8，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wep_decrypt
// 地址：0x1545c
// 组件：8821cs.ko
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
  iVar4 = *(int *)(param_2 + 0xac);
  bVar1 = *(byte *)(param_2 + 0x53);
  iVar6 = *(int *)(param_1 + 0x1750 + (uint)bVar1 * 4 + 0xcc);
  _rtw_memcpy(auStack_138,(uint)*(byte *)(param_2 + 0x21) + iVar4,3);
  _rtw_memcpy(auStack_135,param_1 + 0x1750 + (uint)bVar1 * 0x20 + 0xc,iVar6);
  iVar2 = (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0xa4) - iVar2;
  iVar4 = iVar4 + iVar2;
  FUN_00014d88(auStack_128,auStack_138,iVar6 + 3);
  FUN_00014dce(auStack_128,iVar4,iVar4,iVar5);
  FUN_00014ec8(iVar4,iVar5 + -4);
  if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
    uVar3 = *(uint *)(param_1 + 0x2a08);
    *(uint *)(param_1 + 0x2a08) = uVar3 + 1;
    *(uint *)(param_1 + 0x2a0c) = *(int *)(param_1 + 0x2a0c) + (uint)(0xfffffffe < uVar3);
  }
  else {
    if (*(byte *)(param_2 + 0x46) == 0xff) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(param_2 + 0x46) & 1;
    }
    if (bVar1 == 0) {
      uVar3 = *(uint *)(param_1 + 0x2a18);
      *(uint *)(param_1 + 0x2a18) = uVar3 + 1;
      *(uint *)(param_1 + 0x2a1c) = *(int *)(param_1 + 0x2a1c) + (uint)(0xfffffffe < uVar3);
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x2a10);
      *(uint *)(param_1 + 0x2a10) = uVar3 + 1;
      *(uint *)(param_1 + 0x2a14) = *(int *)(param_1 + 0x2a14) + (uint)(0xfffffffe < uVar3);
    }
  }
  return;
}
