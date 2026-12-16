// 功能：NotifyManagerPrivate：读取 TimeoutTime。
// 名称：getTimeoutTime
// 地址：0x41fa4e9a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManagerPrivate::getTimeoutTime(spappframework::TimeOut, int) */

undefined4 __thiscall
spappframework::NotifyManagerPrivate::getTimeoutTime
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 2:
    return 3000;
  case 3:
    return 5000;
  case 4:
    goto switchD_41fa4ea2_caseD_4;
  case 5:
    return 0xffffffff;
  case 6:
    param_3 = 0;
switchD_41fa4ea2_caseD_4:
    return param_3;
  default:
    return 2000;
  }
}
