// 功能：实现 tr：处理相关业务逻辑；调用 QMetaObject::tr、FUN_4159c804、QCoreApplication::translate，返回处理结果。
// 名称：tr
// 地址：0x4159cf1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::tr(char const*, char const*, int) const */

char * QMetaObject::tr(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *in_r3;
  int in_stack_00000000;

  pcVar1 = (char *)FUN_4159c804(param_2,0,param_3,in_r3,param_1,param_2);
  QCoreApplication::translate
            ((QCoreApplication *)param_1,pcVar1,(char *)param_3,in_r3,in_stack_00000000);
  return param_1;
}
