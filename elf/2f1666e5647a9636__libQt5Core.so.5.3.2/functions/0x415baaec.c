// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::tr，返回处理结果。
// 名称：FUN_415baaec
// 地址：0x415baaec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_415baaec(char *param_1,int param_2)

{
  QMetaObject::tr(param_1,(char *)&QSharedMemory::staticMetaObject,param_2);
  return param_1;
}
