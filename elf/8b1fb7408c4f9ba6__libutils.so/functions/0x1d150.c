// 功能：实现 androidCreateThread：初始化、分配或创建对象并建立所需关联；调用 androidCreateThreadEtc，使用字符串 "android:unnamed_thread"，返回处理结果。
// 名称：androidCreateThread
// 地址：0x1d150
// 组件：libutils.so
// 反编译器：Ghidra 12.2

bool androidCreateThread(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = androidCreateThreadEtc(param_1,param_2,"android:unnamed_thread",0,0,0,param_3);
  return iVar1 != 0;
}
