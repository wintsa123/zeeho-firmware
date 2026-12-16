// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006277c、fwrite、FUN_000626ec、fputc、FUN_00063354，使用字符串 "Attr is NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000633b0
// 地址：0x633b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000633b0(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_1[0x1f] == 0) {
    FUN_0006277c();
    if (param_2 == 0) {
      if (param_1[0x1f] == 0) {
        fwrite("Attr is NULL",1,0xc,(FILE *)*param_1);
        return;
      }
      return;
    }
    if (param_1[0x1f] == 0) {
      fwrite("ATTRIBUTE ",1,10,(FILE *)*param_1);
      FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 8));
      fputc(10,(FILE *)*param_1);
      iVar1 = *(int *)(param_2 + 0xc);
      if (iVar1 != 0) {
        param_1[0x1b] = param_1[0x1b] + 1;
        do {
          FUN_00063354(param_1,iVar1);
          iVar1 = *(int *)(iVar1 + 0x18);
        } while (iVar1 != 0);
        param_1[0x1b] = param_1[0x1b] + -1;
        iVar1 = *(int *)(param_2 + 8);
        goto joined_r0x0006341a;
      }
    }
  }
  else if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 8);
joined_r0x0006341a:
  if (iVar1 == 0) {
    FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x1397,"Attribute has no name");
    FUN_00062d40(param_1,param_2);
    return;
  }
  FUN_00062d40(param_1,param_2);
  return;
}
