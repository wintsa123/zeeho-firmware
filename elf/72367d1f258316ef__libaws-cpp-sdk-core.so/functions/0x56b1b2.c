// 功能：安全打开文件：校验路径和模式字符串后调用 fopen64，失败时读取 errno 翻译为 AWS IO 错误（缺省 0x39），并在启用日志且级别足够时记录路径、模式、errno 与 aws 错误名，返回 FILE 指针或空。
// 名称：aws_fopen_safe
// 地址：0x56b1b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

FILE * aws_fopen_safe(undefined4 param_1,undefined4 param_2)

{
  char *__filename;
  char *__modes;
  FILE *pFVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;

  __filename = (char *)FUN_0056b12a(param_1);
  __modes = (char *)FUN_0056b12a(param_2);
  pFVar1 = fopen64(__filename,__modes);
  if (pFVar1 == (FILE *)0x0) {
    piVar2 = __errno_location();
    iVar8 = *piVar2;
    aws_translate_and_raise_io_error_or(iVar8,0x39);
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,5), 1 < uVar3)) {
      pcVar9 = *(code **)*piVar2;
      uVar4 = FUN_0056b12a(param_1);
      uVar5 = FUN_0056b12a(param_2);
      uVar6 = aws_last_error();
      uVar7 = aws_last_error();
      uVar7 = aws_error_name(uVar7);
      (*pcVar9)(piVar2,2,5,
                "static: Failed to open file. path:\'%s\' mode:\'%s\' errno:%d aws-error:%d(%s)",
                uVar4,uVar5,iVar8,uVar6,uVar7);
    }
  }
  return pFVar1;
}
