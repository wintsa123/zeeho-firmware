// 功能：异步获取完整 EC2 实例信息：分配上下文后调用实例信息解析回调。
// 名称：aws_imds_client_get_instance_info
// 地址：0x40bd10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_imds_client_get_instance_info(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(*param_1,1,0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = *param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    uVar2 = s_aws_imds_get_converted_resource
                      (param_1,DAT_006725a0,DAT_006725a4,DAT_00672578,DAT_0067257c,0x40b369,puVar1);
  }
  return uVar2;
}
