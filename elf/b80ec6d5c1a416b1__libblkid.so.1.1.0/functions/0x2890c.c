// 功能：实现 blkid_probe_get_topology：查询、读取或获取所需数据；调用 getpid、fprintf、FUN_00019368，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_probe_get_topology
// 地址：0x2890c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_get_topology(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  piVar2 = (int *)(param_1 + 0x70);
  uVar5 = *(undefined4 *)(param_1 + 0xa8);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  pcVar3 = *(code **)(*piVar2 + 0x1c);
  *(int **)(param_1 + 0xa8) = piVar2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  iVar1 = (*pcVar3)();
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = uVar5;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  param0 = stderr;
  if (iVar1 != 0) {
    return 0;
  }
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368("returning %s binary data",*(undefined4 *)(*piVar2 + 4));
  }
  return *(undefined4 *)(param_1 + 0x88);
}
