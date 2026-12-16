// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012684、FUN_00011d64、free，使用字符串 "unable to cleanup a node with %d references"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000136c4
// 地址：0x136c4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_000136c4(undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)((int)param_2 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("unable to cleanup a node with %d references",*(int *)((int)param_2 + 0x10),param_3
                 ,param_4,param_1);
  }
  uVar1 = 0;
  if ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1c) < 0) {
    uVar1 = FUN_00011d64(param_1,param_2,0,0,1,param_2,param_3);
    free(param_2);
  }
  return uVar1;
}
