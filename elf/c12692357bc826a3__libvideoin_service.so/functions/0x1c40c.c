// 功能：VideoIn：设置 ReverseVerticalMirror。
// 名称：setReverseVerticalMirror
// 地址：0x1c40c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::setReverseVerticalMirror(bool) */

undefined4 __thiscall videoin::VideoIn::setReverseVerticalMirror(VideoIn *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_1c [2];
  int local_18;
  undefined4 local_10;
  uint uStack_c;

  uStack_c = (uint)param_1;
  local_1c[0] = 0x2008;
  local_18 = 0;
  local_10 = 1;
  iVar1 = IPC_FunctionCall(0xf,local_1c);
  uVar2 = 0;
  if (iVar1 != 0 || local_18 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n",
                        "setReverseVerticalMirror",0x29e,iVar1,local_18);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
