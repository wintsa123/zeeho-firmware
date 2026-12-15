// 功能：实现 toUpper：处理相关业务逻辑；调用 android::String8::toUpper、FUN_0001c214、lockBuffer、toupper、unlockBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：toUpper
// 地址：0x1c6c2
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::toUpper(unsigned int, unsigned int) */

void __thiscall android::String8::toUpper(String8 *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_r2;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;

  uVar6 = FUN_0001c214(*(undefined4 *)this);
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)uVar6;
  if (uVar1 <= uVar3) {
    return;
  }
  if (uVar1 < uVar3 + extraout_r2) {
    param_2 = uVar1 - uVar3;
  }
  iVar2 = lockBuffer(this,uVar1);
  pbVar4 = (byte *)(param_1 + iVar2);
  pbVar5 = pbVar4 + param_2;
  for (; pbVar4 != pbVar5; pbVar4 = pbVar4 + 1) {
    iVar2 = toupper((uint)*pbVar4);
    *pbVar4 = (byte)iVar2;
  }
  unlockBuffer(this,uVar1);
  return;
}
