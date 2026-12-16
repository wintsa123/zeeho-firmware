// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00013a58，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00013400
// 地址：0x13400
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00013400(int param_1)

{
  ulong *puVar1;
  ulong param1;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","PrintGalPoolInfo",0x109);
  }
  puVar1 = (ulong *)FUN_00013a58(*(undefined4 *)(param_1 + 0x10));
  if ((*puVar1 == 0xffaabbcc) && (puVar1[3] == 0xccbbaaff)) {
    param1 = puVar1[2];
    printf("[ts: %.0lf] Gal usage : %d\n",param1,*(int *)(param_1 + 0x18));
  }
  else {
    param1 = *puVar1;
    printf("[ts: %.0lf] Gal sync word error : start 0x%x end 0x%x\n",param1,
           *(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x1c));
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","PrintGalPoolInfo",0x115,param1);
  }
  return;
}
