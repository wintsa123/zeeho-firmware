// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，操作全局量 DAT_00b09fc0、DAT_00a5aec0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000609b0
// 地址：0x609b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000609b0(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;

  if (*(char *)(param_2 + 0xc) == '\0') {
    puVar3 = &DAT_00b09fc0;
    cVar1 = *(char *)(param_2 + 0xd);
  }
  else {
    puVar3 = &DAT_00a5aec0;
    cVar1 = *(char *)(param_2 + 0xd);
  }
  if (cVar1 == '\0') {
    puVar2 = &DAT_00b0b0c0;
  }
  else {
    puVar2 = &DAT_00a5bec0;
  }
  memset((void *)(param_2 + 0x3cc0),0,0x700);
  (*(code *)*param_1)(param_2 + 0x43c0,param_3 + 0x700,puVar2,0x80);
  memcpy((void *)(param_2 + 0x45c0),(void *)(param_3 + 0x900),0x700);
                    /* WARNING: Could not recover jumptable at 0x00060a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[6])(param_2 + 0x4cc0,param_3 + 0x1000,puVar3,0x400);
  return;
}
