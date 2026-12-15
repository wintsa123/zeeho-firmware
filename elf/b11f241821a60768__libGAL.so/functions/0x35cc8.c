// 功能：实现 gcoOS_Open：初始化、分配或创建对象并建立所需关联；调用 fopen，操作全局量 PTR_DAT_0004aeb8，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_Open
// 地址：0x35cc8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Open(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  FILE *pFVar1;

  pFVar1 = fopen(param_2,(&PTR_DAT_0004aeb8)[param_3]);
  if (pFVar1 == (FILE *)0x0) {
    return 0xfffffff9;
  }
  *param_4 = pFVar1;
  return 0;
}
