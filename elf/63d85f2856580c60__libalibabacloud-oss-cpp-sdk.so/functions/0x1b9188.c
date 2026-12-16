// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ba7c0、FUN_001b9370、FUN_001b93be、FUN_001b8574、FUN_001b92c6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b9188
// 地址：0x1b9188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b9188(int param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_10;
  char local_9;

  iVar4 = *(int *)(param_1 + 0x70) + -1;
  cVar2 = FUN_001ba7c0(param_1);
  local_9 = '\0';
  if (cVar2 == '*') {
    local_9 = FUN_001b9370(param_1);
  }
  else if (cVar2 == '/') {
    local_9 = FUN_001b93be(param_1);
  }
  if (local_9 == '\x01') {
    if (*(char *)(param_1 + 0xa0) != '\0') {
      local_10 = 0;
      if ((*(int *)(param_1 + 0x74) == 0) ||
         (cVar3 = FUN_001b8574(*(undefined4 *)(param_1 + 0x74),iVar4), cVar3 == '\x01')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        if ((cVar2 == '*') &&
           (cVar2 = FUN_001b8574(iVar4,*(undefined4 *)(param_1 + 0x70)), cVar2 == '\x01')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_10 = 1;
        }
      }
      FUN_001b92c6(param_1,iVar4,*(undefined4 *)(param_1 + 0x70),local_10);
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
