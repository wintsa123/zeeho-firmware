// 功能：EasyConnectManagerService 主动作分发器：首次调用时初始化全局处理器链表，依次用处理器 check 方法匹配动作对象，命中后调用其 execute 方法并返回结果句柄，未命中打印错误并返回空句柄。
// 名称：FUN_00013fe8
// 地址：0x13fe8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00013fe8(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *local_40 [7];

  uVar2 = (uint)DAT_0002b2a8;
  DataMemoryBarrier(0x1b);
  if (((DAT_0002b2a8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0002b2a8), iVar1 != 0)) {
    DAT_0002b2ac = &DAT_0002b2ac;
    DAT_0002b2b0 = &DAT_0002b2ac;
    DAT_0002b2b4 = uVar2 & 1;
    FUN_00013f24(&DAT_0002b2ac);
    __cxa_guard_release(&DAT_0002b2a8);
    __aeabi_atexit(&DAT_0002b2ac,FUN_000138ea + 1,&DAT_0002b21c);
  }
  puVar3 = DAT_0002b2ac;
  while( true ) {
    if ((undefined4 **)puVar3 == &DAT_0002b2ac) {
      fprintf(stderr,"%s[Error]","[ECS][EasyConnectManagerService]");
      param0 = stderr;
      (**(code **)(*param_3 + 0x10))(local_40,param_3);
      fprintf(param0,"process error:%s,action name:%s","not handdle action",local_40[0]);
      fputc(10,stderr);
      std::__cxx11::string::_M_dispose();
      FUN_00013da8(param_1,0);
      return param_1;
    }
    iVar1 = (*(code *)**(undefined4 **)puVar3[2])((undefined4 *)puVar3[2],param_3);
    if (iVar1 != 0) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  (**(code **)(*(int *)puVar3[2] + 4))(param_1,(int *)puVar3[2],param_3,param_4,param_2);
  return param_1;
}
