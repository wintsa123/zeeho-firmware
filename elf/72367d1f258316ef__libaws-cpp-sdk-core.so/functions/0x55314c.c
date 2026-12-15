// 功能：端点标准库函数 isVirtualHostableS3Bucket 辅助/校验：验证主机标签并返回布尔；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_0055314c
// 地址：0x55314c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0055314c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_14;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_44 = uStack_54;
  uStack_3c = uStack_54;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  iVar2 = FUN_00551fbc(param_2);
  if (((iVar2 == 2) &&
      (iVar2 = aws_endpoints_argv_expect(param_1,param_3,param_2,0,2,&local_38), iVar2 == 0)) &&
     (iVar2 = aws_endpoints_argv_expect(param_1,param_3,param_2,1,3,&local_58), iVar2 == 0)) {
    *param_4 = 3;
    uVar1 = aws_is_valid_host_label(local_30,uStack_2c,local_50 & 0xff);
    *(undefined1 *)(param_4 + 2) = uVar1;
    aws_endpoints_value_clean_up(&local_38);
    aws_endpoints_value_clean_up(&local_58);
    return 0;
  }
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar3 = (**(code **)(*local_14 + 4))(local_14,0x3c03), 1 < uVar3)
     ) {
    (**(code **)*local_14)(local_14,2,0x3c03,"Failed to resolve not.");
  }
  aws_endpoints_value_clean_up(&local_38);
  aws_endpoints_value_clean_up(&local_58);
  uVar4 = FUN_00551dfc(0x3c06);
  return uVar4;
}
