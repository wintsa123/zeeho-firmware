// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005692c、fputs、FUN_0005694e、fputc、FUN_000570a4，使用字符串 "ATTRIBUTE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000570ba
// 地址：0x570ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000570ba(undefined4 *param_1,int param_2)

{
  FUN_0005692c();
  if (param_2 != 0) {
    if (param_1[0x1f] == 0) {
      fputs("ATTRIBUTE ",(FILE *)*param_1);
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 8));
      fputc(10,(FILE *)*param_1);
      if (*(int *)(param_2 + 0xc) != 0) {
        param_1[0x1b] = param_1[0x1b] + 1;
        FUN_000570a4(param_1);
        param_1[0x1b] = param_1[0x1b] + -1;
      }
    }
    if (*(int *)(param_2 + 8) == 0) {
      FUN_000567e8(param_1,0x1397,"Attribute has no name");
    }
    FUN_00056c80(param_1,param_2);
    return;
  }
  if (param_1[0x1f] == 0) {
    fputs("Attr is NULL",(FILE *)*param_1);
    return;
  }
  return;
}
