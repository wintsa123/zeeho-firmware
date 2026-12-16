// 功能：实现 blkid_probe_invert_superblocks_filter：处理相关业务逻辑；调用 getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_invert_superblocks_filter
// 地址：0x25efc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_invert_superblocks_filter(int param_1)

{
  FILE *__stream;
  __pid_t _Var1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;

  if ((*(int *)(*(int *)(param_1 + 0x54) + 0x10) == 0) ||
     (puVar4 = *(uint **)(param_1 + 0x68), puVar4 == (uint *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = *(int *)(*(int *)(param_1 + 0x54) + 0x18) + 0x20U >> 5;
    if (uVar3 != 0) {
      puVar5 = puVar4;
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = ~*puVar5;
        puVar5 = puVar6;
      } while (puVar4 + uVar3 != puVar6);
    }
    __stream = stderr;
    uVar2 = 0;
    if ((DAT_0004f5b4 & 0x100) != 0) {
      _Var1 = getpid();
      fprintf(__stream,"%d: %s: %8s: ",_Var1,"libblkid","LOWPROBE");
      FUN_00019368("probing filter inverted");
      return 0;
    }
  }
  return uVar2;
}
