// 功能：OALThread：设置 名称。
// 名称：setName
// 地址：0x5939e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::setName(char const*) */

undefined4 __thiscall OALThread::setName(OALThread *this,char *param_1)

{
  int param2;

  param2 = prctl(0xf,param_1,0,0,0);
  if (param2 != 0) {
    printf("\n\nprctl: %s PR_SET_NAME failed(%d)\n\n","setName",param2);
  }
  return 1;
}
