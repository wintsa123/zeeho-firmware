// 功能：启动子服务进程：pid 非正时 fork，子进程 execl 启动 /usr/local/bin/ec_accessory_service，父进程保存子 pid，fork 失败则把 pid 清零。
// 名称：FUN_000147cc
// 地址：0x147cc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000147cc(__pid_t *param_1)

{
  __pid_t _Var1;

  if (*param_1 < 1) {
    _Var1 = fork();
    *param_1 = _Var1;
    if (_Var1 < 0) {
      *param_1 = 0;
    }
    else if (_Var1 == 0) {
      execl("/usr/local/bin/ec_accessory_service","",0);
      return;
    }
  }
  return;
}
