// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ISO-8859-8"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000126f4
// 地址：0x126f4
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

char * FUN_000126f4(int param_1)

{
  int iVar1;
  char *pcVar2;
  float fVar3;
  float fVar4;

  iVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
  if (iVar1 < 5) {
    if (iVar1 < -4) {
      pcVar2 = "ISO-8859-8";
    }
    else {
      fVar3 = (float)(**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                               (*(undefined4 *)(param_1 + 0x10));
      fVar4 = (float)(**(code **)(**(int **)(param_1 + 0x14) + 0x18))
                               (*(undefined4 *)(param_1 + 0x14));
      if (fVar3 - fVar4 <= 0.01) {
        if (-0.01 <= fVar3 - fVar4) {
          if (iVar1 < 0) {
            pcVar2 = "ISO-8859-8";
          }
          else {
            pcVar2 = "WINDOWS-1255";
          }
        }
        else {
          pcVar2 = "ISO-8859-8";
        }
      }
      else {
        pcVar2 = "WINDOWS-1255";
      }
    }
  }
  else {
    pcVar2 = "WINDOWS-1255";
  }
  return pcVar2;
}
