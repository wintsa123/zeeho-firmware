// 功能：实现 td_thr_getgregs：处理相关业务逻辑；调用 write、ps_getpid、ps_lgetregs、FUN_00013178，使用字符串 "td_thr_getgregs "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_getgregs
// 地址：0x11b94
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

uint td_thr_getgregs(int *param_1,undefined4 *param_2)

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
    write(2,"td_thr_getgregs\n",0x10);
    iVar3 = param_1[1];
  }
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    uVar2 = ps_getpid(uVar4);
    iVar3 = ps_lgetregs(uVar4,uVar2,param_2);
    return (uint)(iVar3 != 0);
  }
  uVar1 = FUN_00013178(*param_1,*param_1 + 0x40,5,0,iVar3,&local_20);
  if (uVar1 == 0) {
    if (local_20 << 0x1a < 0) {
      *param_2 = 0;
    }
    else {
      uVar1 = FUN_00013178(*param_1,*param_1 + 0x28,3,0,param_1[1],local_1c);
      if (uVar1 == 0) {
        iVar3 = ps_lgetregs(*(undefined4 *)(*param_1 + 8),local_1c[0],param_2);
        return (uint)(iVar3 != 0);
      }
    }
  }
  return uVar1;
}
