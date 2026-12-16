// 功能：加载系统环境对象：分配0x40字节并初始化引用计数与销毁回调，调用平台实现加载；成功后记录OS构建号、处理器数量和CPU组数并按日志级别输出虚拟化厂商/产品信息，失败则记录错误日志、销毁对象并返回空。
// 名称：aws_system_environment_load
// 地址：0x56ea30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_system_environment_load(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int local_50 [2];
  undefined4 local_48 [2];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38 [2];
  undefined4 local_30 [2];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 *local_14;

  local_14 = (undefined4 *)aws_mem_calloc(param_1,1,0x40);
  *local_14 = param_1;
  aws_ref_count_init(local_14 + 1,local_14,s_destroy_env);
  iVar1 = aws_system_environment_load_platform_impl(local_14);
  if (iVar1 == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) && (uVar2 = (**(code **)(*local_18 + 4))(local_18,0), 5 < uVar2)) {
      pcVar4 = *(code **)*local_18;
      aws_system_environment_get_virtualization_vendor(local_50,local_14);
      if (local_50[0] < 0) {
        local_48[0] = 0;
      }
      else {
        aws_system_environment_get_virtualization_vendor(local_48,local_14);
      }
      aws_system_environment_get_virtualization_vendor(auStack_40,local_14);
      (*pcVar4)(local_18,6,0,"id=%p: virtualization vendor detected as \"%.*s\"",local_14,
                local_48[0],local_3c);
    }
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) && (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0), 5 < uVar2)) {
      pcVar4 = *(code **)*local_1c;
      aws_system_environment_get_virtualization_vendor(local_38,local_14);
      if (local_38[0] < 0) {
        local_30[0] = 0;
      }
      else {
        aws_system_environment_get_virtualization_vendor(local_30,local_14);
      }
      aws_system_environment_get_virtualization_vendor(auStack_28,local_14);
      (*pcVar4)(local_1c,6,0,"id=%p: virtualization product name detected as \"%.*s \"",local_14,
                local_30[0],local_24);
    }
    uVar3 = aws_get_platform_build_os();
    local_14[0xc] = uVar3;
    uVar3 = aws_system_info_processor_count();
    local_14[0xd] = uVar3;
    uVar3 = aws_get_cpu_group_count();
    local_14[0xe] = uVar3;
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) && (uVar2 = (**(code **)(*local_20 + 4))(local_20,0), 1 < uVar2)) {
      pcVar4 = *(code **)*local_20;
      uVar3 = aws_last_error();
      uVar3 = aws_error_debug_str(uVar3);
      (*pcVar4)(local_20,2,0,"id=%p: failed to load system environment with error %s.",local_14,
                uVar3);
    }
    s_destroy_env(local_14);
    local_14 = (undefined4 *)0x0;
  }
  return local_14;
}
