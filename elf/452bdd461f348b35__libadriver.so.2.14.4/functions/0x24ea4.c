// 功能：SpMainAudio：读取 FreeBuffer。
// 名称：getFreeBuffer
// 地址：0x24ea4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::getFreeBuffer(int&) */

int __thiscall SpMainAudio::getFreeBuffer(SpMainAudio *this,int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar1 = AUDIF_Get_BarrierPtr(*(uint *)(this + 0xbc));
  uVar3 = *(uint *)(this + 0x10);
  if (uVar1 < uVar3) {
    iVar4 = *(int *)(this + 4) - uVar3;
  }
  else {
    iVar4 = uVar1 - uVar3;
  }
  iVar2 = *(int *)(this + 8);
  if (uVar1 < uVar3) {
    iVar4 = iVar4 + uVar1;
  }
  *param_1 = iVar4;
  iVar4 = *(int *)(this + 0x10);
  *(uint *)(this + 0x10) = uVar1;
  return iVar2 + iVar4;
}
