// 功能：实现 selectChannel：查询、读取或获取所需数据；调用 videoin::VideoIn::selectChannel、__android_log_print、IPC_FunctionCall，使用字符串 "VideoInImpl"，根据条件分支处理，读写参数对象字段。
// 名称：selectChannel
// 地址：0x1c144
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::selectChannel(videoin::SPVideoChannel_e, videoin::SPVideoDisplaySource_e) */

undefined4 __thiscall videoin::VideoIn::selectChannel(VideoIn *this,undefined4 param_2,int param_3)

{
  VideoIn VVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_28 [2];
  int local_24;
  int iStack_20;
  undefined4 local_1c;
  uint local_18;

  local_28[0] = 0x2002;
  local_24 = 0;
  iStack_20 = param_3;
  local_1c = param_2;
  if (param_3 == 0) {
    VVar1 = this[0x1c];
  }
  else {
    if (param_3 != 1) {
      __android_log_print(6,"VideoInImpl","[%s %d] Unknow dispaly source type. (%d)\n",
                          "selectChannel",0x1d6,param_3);
      return 0xfffffffe;
    }
    VVar1 = this[0x1d];
  }
  local_18 = (uint)(byte)VVar1;
  iVar2 = IPC_FunctionCall(0xf,local_28,0x18);
  if (iVar2 == 0 && local_24 == 0) {
    *(undefined4 *)(this + 0x18) = param_2;
    uVar3 = 0;
  }
  else {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","selectChannel",0x1df,
                        iVar2,local_24);
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
