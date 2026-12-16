// 功能：事件流缓冲的定位操作：按偏移/方向调整读写位置，处理事件流缓冲的 seek 限制。
// 名称：seekoff
// 地址：0x3657b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined4
Aws::Utils::Event::EventStreamBuf::seekoff
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
          int param_6)

{
  code *pcVar1;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_5 == 0) {
    pcVar1 = *(code **)(*param_2 + 0x14);
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_50,&local_50));
    (*pcVar1)(param_1,param_2,local_50,uStack_4c,local_48,uStack_44,param_6);
  }
  else if (param_5 == 2) {
    pcVar1 = *(code **)(*param_2 + 0x14);
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_40,&local_40));
    (*pcVar1)(param_1,param_2,local_40,uStack_3c,local_38,uStack_34,param_6);
  }
  else {
    if (param_5 == 1) {
      if (param_6 == 8) {
        pcVar1 = *(code **)(*param_2 + 0x14);
        std::streambuf::gptr();
        Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(param_2 + 8));
        std::fpos<__mbstate_t>::fpos(CONCAT44(&local_30,&local_30));
        (*pcVar1)(param_1,param_2,local_30,uStack_2c,local_28,uStack_24,8);
        return param_1;
      }
      if (param_6 == 0x10) {
        pcVar1 = *(code **)(*param_2 + 0x14);
        std::streambuf::pptr();
        Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(param_2 + 8));
        std::fpos<__mbstate_t>::fpos(CONCAT44(&local_20,&local_20));
        (*pcVar1)(param_1,param_2,local_20,uStack_1c,local_18,uStack_14,0x10);
        return param_1;
      }
    }
    std::fpos<__mbstate_t>::fpos(CONCAT44(param_2,param_1));
  }
  return param_1;
}
