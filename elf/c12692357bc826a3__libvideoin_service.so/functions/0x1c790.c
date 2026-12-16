// 功能：VideoIn：读取 ReverseChannel。
// 名称：getReverseChannel
// 地址：0x1c790
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::getReverseChannel(videoin::SPVideoChannel_e*) */

undefined4 __thiscall videoin::VideoIn::getReverseChannel(VideoIn *this,SPVideoChannel_e *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_20 [2];
  int local_1c;
  undefined4 local_14;

  local_20[0] = 0x4007;
  local_1c = 0;
  iVar1 = IPC_FunctionCall(0xf,local_20,0x18);
  if (iVar1 == 0 && local_1c == 0) {
    *(undefined4 *)param_1 = local_14;
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","getReverseChannel",
                        0x3f9,iVar1,local_1c);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
