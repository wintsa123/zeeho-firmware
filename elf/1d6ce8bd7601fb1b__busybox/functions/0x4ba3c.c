// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_00099778、FUN_000977ac、FUN_0004b8e8，使用字符串 "waitpid"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ba3c
// 地址：0x4ba3c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004ba3c(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_1c;

  if (param_1 == 0) {
    uVar4 = 3;
  }
  else {
    uVar4 = 2;
  }
  iVar5 = param_1;
  local_1c = param_2;
  piVar1 = (int *)FUN_000986b4();
  uVar3 = 0;
  *piVar1 = 0;
  do {
    uVar2 = FUN_00099778(0xffffffff,&local_1c,uVar4,uVar3,iVar5);
    if ((int)uVar2 < 1) {
      if (uVar2 == 0) {
        return 0;
      }
      if (*piVar1 == 10) {
        return uVar2;
      }
      FUN_000977ac("waitpid");
      return uVar2;
    }
    uVar3 = FUN_0004b8e8(param_1,uVar2,local_1c);
    if (-1 < (int)uVar3) {
      return uVar3;
    }
  } while (uVar2 != param_2);
  uVar3 = (local_1c & 0xffff) >> 8;
  if ((local_1c & 0xffff) - 1 < 0xff) {
    uVar2 = (local_1c & 0x7f) + 0x80;
  }
  else {
    uVar2 = uVar3;
  }
  if (0x7f00 < (int)(((local_1c & 0xffff) + local_1c * 0x10000) * 0x100) >> 0x10) {
    uVar2 = uVar3 + 0x80;
  }
  return uVar2 + 1;
}
