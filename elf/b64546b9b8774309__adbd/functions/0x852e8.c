// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003fc74、FUN_00029df8、strlen、memcpy、FUN_0004039e，使用字符串 "conf_api.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000852e8
// 地址：0x852e8
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000852e8(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int *local_10;

  bVar1 = false;
  local_10 = (int *)0x0;
  iVar2 = FUN_0003fc74();
  if ((iVar2 != 0) &&
     (local_10 = (int *)FUN_00029df8(0xc,"conf_api.c",0x116), local_10 != (int *)0x0)) {
    sVar3 = strlen(param_2);
    iVar4 = FUN_00029df8(sVar3 + 1,"conf_api.c",0x119);
    *local_10 = iVar4;
    if (*local_10 != 0) {
      memcpy((void *)*local_10,param_2,sVar3 + 1);
      local_10[1] = 0;
      local_10[2] = iVar2;
      iVar4 = FUN_0004039e(*(undefined4 *)(param_1 + 8),local_10);
      if (iVar4 != 0) {
        FUN_0002977c("conf_api.c",0x121,"vv == NULL");
      }
      bVar1 = true;
    }
  }
  if (!bVar1) {
    if (iVar2 != 0) {
      FUN_000400e2(iVar2);
    }
    if (local_10 != (int *)0x0) {
      FUN_0002a054(local_10);
    }
    local_10 = (int *)0x0;
  }
  return local_10;
}
