// 功能：SpMainAudio：读取 FillBuffer。
// 名称：getFillBuffer
// 地址：0x242a8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::getFillBuffer(int&) */

int __thiscall SpMainAudio::getFillBuffer(SpMainAudio *this,int *param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(this + 8) == 0) {
    *param_1 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(this + 8) + *(int *)(this + 0xc);
    iVar1 = (**(code **)(*(int *)this + 0x1c))();
    *param_1 = iVar1;
    if (*(uint *)(this + 4) < (uint)(iVar1 + *(int *)(this + 0xc))) {
      *param_1 = *(uint *)(this + 4) - *(int *)(this + 0xc);
    }
  }
  return iVar2;
}
