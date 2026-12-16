// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015860，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000158ca
// 地址：0x158ca
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void FUN_000158ca(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;

  do {
    pcVar2 = (char *)*param_1;
    if ((char *)param_1[1] <= pcVar2) {
      return;
    }
    if ((param_4 != 0) && (*pcVar2 == '\"')) {
      *param_1 = pcVar2 + 1;
      param_1 = (undefined4 *)FUN_00015860();
      if ((char *)param_1[1] <= (char *)*param_1) {
        return;
      }
      if (*(char *)*param_1 != '\"') {
        return;
      }
    }
    pcVar2 = param_2;
    do {
      pcVar1 = pcVar2 + 1;
      if (*(char *)*param_1 == *pcVar2) {
        return;
      }
      pcVar2 = pcVar1;
    } while (pcVar1 != param_2 + param_3);
    *param_1 = (char *)*param_1 + 1;
  } while( true );
}
