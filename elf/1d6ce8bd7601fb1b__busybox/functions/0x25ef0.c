// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025ef0
// 地址：0x25ef0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00025ef0(char *param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = DAT_000d9a80;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\\') {
      if (param_1[1] != '\n') {
        return;
      }
      param_1 = param_1 + 1;
      *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    }
    else if ((cVar1 != ' ') && (cVar1 != '\t')) {
      return;
    }
    param_1 = param_1 + 1;
  } while( true );
}
