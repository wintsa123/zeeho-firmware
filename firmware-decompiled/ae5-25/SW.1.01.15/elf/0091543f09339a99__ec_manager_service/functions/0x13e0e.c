// 功能：SetCertificateTime 动作执行器：把动作对象 +8 处的字符串经 FUN_00012f5a 写入服务 +0x118 证书时间字段，并返回空结果句柄。
// 名称：FUN_00013e0e
// 地址：0x13e0e
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4
FUN_00013e0e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  FUN_00012f5a(param_5 + 0xc,param_4,*(undefined4 *)(param_3 + 8));
  FUN_00013da8(param_1,0);
  return param_1;
}
