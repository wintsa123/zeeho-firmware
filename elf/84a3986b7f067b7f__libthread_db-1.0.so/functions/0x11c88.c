// 功能：实现 td_thr_setfpregs：处理相关业务逻辑；调用 write、ps_getpid、ps_lsetfpregs、FUN_00013178，使用字符串 "td_thr_setfpregs "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_setfpregs
// 地址：0x11c88
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

uint td_thr_setfpregs(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20;
  undefined4 local_1c [2];

  if (DAT_00025190 == 0) {
    iVar3 = param_1[1];
  }
  else {
    write(2,"td_thr_setfpregs\n",0x11);
    iVar3 = param_1[1];
  }
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    uVar2 = ps_getpid(uVar4);
    iVar3 = ps_lsetfpregs(uVar4,uVar2,param_2);
    return (uint)(iVar3 != 0);
  }
  uVar1 = FUN_00013178(*param_1,*param_1 + 0x40,5,0,iVar3,&local_20);
  if (((uVar1 == 0) && (-1 < local_20 << 0x1a)) &&
     (uVar1 = FUN_00013178(*param_1,*param_1 + 0x28,3,0,param_1[1],local_1c), uVar1 == 0)) {
    iVar3 = ps_lsetfpregs(*(undefined4 *)(*param_1 + 8),local_1c[0],param_2);
    uVar1 = (uint)(iVar3 != 0);
  }
  return uVar1;
}
