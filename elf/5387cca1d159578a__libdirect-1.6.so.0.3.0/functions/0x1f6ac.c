// 功能：实现 direct_try_open：初始化、分配或创建对象并建立所需关联；调用 direct_file_open、direct_messages_derror，使用字符串 "Direct/Util: Opening \'%s\' failed! "，根据条件分支处理，返回处理结果。
// 名称：direct_try_open
// 地址：0x1f6ac
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_try_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 local_28 [2];

  iVar1 = direct_file_open(local_28,param_1,param_3,0x294);
  if (iVar1 != 0) {
    if (iVar1 != 0x192fa3b6) {
      if (param_4 == 0) {
        return 0xffffffff;
      }
      if (*direct_config << 0x1c < 0) {
        return 0xffffffff;
      }
      direct_messages_derror(iVar1,"Direct/Util: Opening \'%s\' failed!\n",param_1);
      return 0xffffffff;
    }
    iVar1 = direct_file_open(local_28,param_2,param_3,0x294);
    if (iVar1 == 0) {
      param_4 = 0;
    }
    else {
      param_4 = param_4 & 1;
    }
    if (param_4 != 0) {
      if (iVar1 == 0x192fa3b6) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (0x192fa3b6,"Direct/Util: Opening \'%s\' and \'%s\' failed!\n",param_1,param_2);
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar1,"Direct/Util: Opening \'%s\' failed!\n",param_2);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  return local_28[0];
}
