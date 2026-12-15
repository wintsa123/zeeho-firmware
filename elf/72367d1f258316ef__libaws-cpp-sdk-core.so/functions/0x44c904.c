// 功能：查询顺序代理策略的重试指令：若当前还有步骤，获取当前策略的重试指令，值为 2 时返回 2，否则返回 1；无当前步骤返回 0
// 名称：FUN_0044c904
// 地址：0x44c904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044c904(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_1c [2];
  int local_14;

  local_14 = *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(local_14 + 0x18);
  uVar1 = FUN_0044ae90(local_14 + 4);
  if (uVar4 < uVar1) {
    local_1c[0] = 0;
    FUN_0044af58(local_14 + 4,local_1c,*(undefined4 *)(local_14 + 0x18));
    iVar2 = aws_http_proxy_negotiator_get_retry_directive(local_1c[0]);
    if (iVar2 == 2) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
