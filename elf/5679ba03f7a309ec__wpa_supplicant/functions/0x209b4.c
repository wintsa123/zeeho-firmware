// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fclose、free，操作全局量 DAT_00172450、DAT_0017245c，根据条件分支处理。
// 名称：FUN_000209b4
// 地址：0x209b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000209b4(void)

{
  if (DAT_00172450 != (FILE *)0x0) {
    fclose(DAT_00172450);
    DAT_00172450 = (FILE *)0x0;
    free(DAT_0017245c);
    DAT_0017245c = (void *)0x0;
  }
  return;
}
