// 功能：初始化 aws-c-common 库：以全局标志保证只执行一次，注册错误与日志主题、初始化线程管理和 JSON 模块，动态加载 libnuma.so/.so.1/.so.2 并解析 NUMA 相关符号，通过总线/日志记录结果。
// 名称：aws_common_library_init
// 地址：0x55fbe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_common_library_init(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;

  if (DAT_006929a4 != '\x01') {
    DAT_006929a4 = '\x01';
    aws_register_error_info(&DAT_00688030);
    aws_register_log_subject_info_list(&DAT_00688098);
    aws_thread_initialize_thread_management();
    aws_json_module_init(param_1);
    g_libnuma_handle = dlopen("libnuma.so",1);
    if (g_libnuma_handle == 0) {
      g_libnuma_handle = dlopen("libnuma.so.1",1);
    }
    if (g_libnuma_handle == 0) {
      g_libnuma_handle = dlopen("libnuma.so.2",1);
    }
    if (g_libnuma_handle == 0) {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
        (**(code **)*piVar1)(piVar1,4,0,"static: libnuma.so failed to load");
      }
    }
    else {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
        (**(code **)*piVar1)(piVar1,4,0,"static: libnuma.so loaded");
      }
      g_set_mempolicy_ptr = dlsym(g_libnuma_handle,"set_mempolicy");
      if (g_set_mempolicy_ptr == 0) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: set_mempolicy() failed to load");
        }
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: set_mempolicy() loaded");
        }
      }
      g_numa_available_ptr = dlsym(g_libnuma_handle,"numa_available");
      if (g_numa_available_ptr == 0) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_available() failed to load");
        }
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_available() loaded");
        }
      }
      g_numa_num_configured_nodes_ptr = dlsym(g_libnuma_handle,"numa_num_configured_nodes");
      if (g_numa_num_configured_nodes_ptr == 0) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_num_configured_nodes() failed to load");
        }
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_num_configured_nodes() loaded");
        }
      }
      g_numa_num_possible_cpus_ptr = dlsym(g_libnuma_handle,"numa_num_possible_cpus");
      if (g_numa_num_possible_cpus_ptr == 0) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_num_possible_cpus() failed to load");
        }
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_num_possible_cpus() loaded");
        }
      }
      g_numa_node_of_cpu_ptr = dlsym(g_libnuma_handle,"numa_node_of_cpu");
      if (g_numa_node_of_cpu_ptr == 0) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_node_of_cpu() failed to load");
        }
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0), 3 < uVar2)) {
          (**(code **)*piVar1)(piVar1,4,0,"static: numa_node_of_cpu() loaded");
        }
      }
    }
  }
  return;
}
