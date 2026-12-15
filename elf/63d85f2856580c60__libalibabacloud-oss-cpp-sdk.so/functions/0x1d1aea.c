// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d1cd8、FUN_001d18ec、FUN_001d1b68、fclose，使用字符串 "filename=<null>"，并访问全局量 DAT_00252330，根据条件分支处理。
// 名称：FUN_001d1aea
// 地址：0x1d1aea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d1aea(int param_1,int param_2,undefined1 param_3)

{
  FILE *__stream;
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_001d1cd8(param_1,4,0,"filename=<null>");
    uVar1 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    __stream = (FILE *)FUN_001d18ec(param_2,&DAT_00252330);
    if (__stream == (FILE *)0x0) {
      FUN_001d1cd8(param_1,4,0,"filename=%s",param_2);
      uVar1 = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      FUN_001d1b68(param_1,__stream,param_3);
      fclose(__stream);
      uVar1 = *(undefined4 *)(param_1 + 0x38);
    }
  }
  return uVar1;
}
