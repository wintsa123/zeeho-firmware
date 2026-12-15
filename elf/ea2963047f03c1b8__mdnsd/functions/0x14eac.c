// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde、FUN_0003cd9c，使用字符串 "SameResourceRecordSignature ERROR: r1 is NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014eac
// 地址：0x14eac
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00014eac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  if (param_1 == 0) {
    pcVar2 = "SameResourceRecordSignature ERROR: r1 is NULL";
  }
  else {
    if (param_2 != 0) {
      if (((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_2 + 0x1c) != 0)) &&
         (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c))) {
        return 0;
      }
      if (*(short *)(param_1 + 8) == *(short *)(param_2 + 8)) {
        if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14)) {
          iVar1 = FUN_00030fde(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20),
                               *(int *)(param_1 + 0x14),*(int *)(param_2 + 0x14),param_4);
          if (iVar1 == 0) {
            return 0;
          }
          return 1;
        }
      }
      return 0;
    }
    pcVar2 = "SameResourceRecordSignature ERROR: r2 is NULL";
  }
  FUN_0003cd9c(0,pcVar2);
  return 0;
}
