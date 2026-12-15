// 功能：实现 reverseOffToFront：处理相关业务逻辑；调用 videoin::VideoIn::reverseOffToFront、IPC_FunctionCall、__android_log_print，使用字符串 "VideoInImpl"，根据条件分支处理，返回处理结果。
// 名称：reverseOffToFront
// 地址：0x1c5c8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::reverseOffToFront(bool) */

undefined4 __thiscall videoin::VideoIn::reverseOffToFront(VideoIn *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_18 [2];
  int local_14;
  uint local_c;

  local_c = (uint)param_1;
  local_18[0] = 0x4003;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(0xf,local_18);
  uVar2 = 0;
  if (iVar1 != 0 || local_14 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","reverseOffToFront",
                        0x37b,local_14,iVar1);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
