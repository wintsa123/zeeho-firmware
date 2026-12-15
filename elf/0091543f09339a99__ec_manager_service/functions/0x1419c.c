// 功能：首次调用时初始化全局动作处理器链表，遍历两个已注册处理器匹配并分派 param_3 代表的动作，未匹配时打印 not handdle action 及动作名并返回空结果。
// 名称：FUN_0001419c
// 地址：0x1419c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_0001419c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *local_38 [6];

  uVar2 = (uint)DAT_0002b298;
  DataMemoryBarrier(0x1b);
  if (((DAT_0002b298 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0002b298), iVar1 != 0)) {
    DAT_0002b29c = &DAT_0002b29c;
    DAT_0002b2a0 = &DAT_0002b29c;
    local_38[0] = &DAT_0002b268;
    DAT_0002b2a4 = uVar2 & 1;
    FUN_0001417c(&DAT_0002b29c,&DAT_0002b29c,local_38);
    local_38[0] = &DAT_0002b264;
    FUN_0001417c(&DAT_0002b29c,&DAT_0002b29c,local_38);
    __cxa_guard_release(&DAT_0002b298);
    __aeabi_atexit(&DAT_0002b29c,FUN_00013902 + 1,&DAT_0002b21c);
  }
  puVar3 = DAT_0002b29c;
  while( true ) {
    if ((undefined4 **)puVar3 == &DAT_0002b29c) {
      fprintf(stderr,"%s[Error]","[ECS][EasyConnectManagerService]");
      param0 = stderr;
      (**(code **)(*param_3 + 0x10))(local_38,param_3);
      fprintf(param0,"process error:%s,action name:%s","not handdle action",local_38[0]);
      fputc(10,stderr);
      std::__cxx11::string::_M_dispose();
      FUN_00013da8(param_1,0);
      return param_1;
    }
    iVar1 = (*(code *)**(undefined4 **)puVar3[2])((undefined4 *)puVar3[2],param_3);
    if (iVar1 != 0) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  (**(code **)(*(int *)puVar3[2] + 4))(param_1,(int *)puVar3[2],param_3,param_2);
  return param_1;
}
