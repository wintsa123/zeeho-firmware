// 功能：触发 IMDS 凭证获取：创建请求上下文并发起获取附加 IAM 角色（完成回调 0x417059），任一步失败清理并返回 -1。
// 名称：FUN_00417104
// 地址：0x417104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00417104(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = *(undefined4 **)(param_1 + 0x10);
  iVar1 = FUN_00416fb8(param_1,param_2,param_3);
  if ((iVar1 == 0) ||
     (iVar2 = aws_imds_client_get_attached_iam_role(*puVar3,0x417059,iVar1), iVar2 != 0)) {
    FUN_00416f80(iVar1);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
