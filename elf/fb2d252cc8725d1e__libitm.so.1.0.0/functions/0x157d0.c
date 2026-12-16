// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001623c、coprocessor_movefromRt、FUN_00016dc4、FUN_00014200、FUN_000161d0，使用字符串 "aborting"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000157d0
// 地址：0x157d0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000157d0(void *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *__src;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_2 == (void *)0x0) {
    FUN_0001623c((int)param_1 + 0x98,param_1,0,param_4,param_4);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (**(code **)(**(int **)(iVar3 + 4) + 8))(*(int **)(iVar3 + 4),0);
    FUN_00016dc4(param_1,0);
    FUN_00014200(param_1,1,0);
    FUN_000161d0(param_1,0);
    if (*(int *)((int)param_1 + 0x104) != 0) {
      __src = *(void **)((int)param_1 + 0x108);
      memcpy(param_1,__src,0x98);
      uVar1 = *(undefined4 *)((int)__src + 0xac);
      uVar2 = *(undefined4 *)((int)__src + 0xb0);
      *(undefined4 *)((int)param_1 + 0xd0) = *(undefined4 *)((int)__src + 0xa8);
      *(undefined4 *)((int)param_1 + 0xd4) = uVar1;
      *(undefined4 *)((int)param_1 + 0xd8) = uVar2;
    }
    *(uint *)((int)param_1 + 0xdc) = param_3 ^ 1;
    *(undefined4 *)((int)param_1 + 0x104) = 0;
  }
  else {
    FUN_0001623c((int)param_1 + 0x98,param_1,*(undefined4 *)((int)param_2 + 0x98),param_4,param_4);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (**(code **)(**(int **)(iVar3 + 4) + 8))(*(int **)(iVar3 + 4),param_2);
    FUN_00016dc4(param_1,*(undefined4 *)((int)param_2 + 0xa0));
    FUN_00014200(param_1,1,(int)param_2 + 0x9c);
    FUN_000161d0(param_1,param_2);
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("aborting",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                    ,0x1e6,"void GTM::gtm_thread::rollback(GTM::gtm_transaction_cp*, bool)");
    }
    memcpy(param_1,param_2,0x98);
    uVar1 = *(undefined4 *)((int)param_2 + 0xa8);
    uVar2 = *(undefined4 *)((int)param_2 + 0xac);
    *(undefined4 *)((int)param_1 + 0xd8) = *(undefined4 *)((int)param_2 + 0xb0);
    *(undefined4 *)((int)param_1 + 0xd0) = uVar1;
    *(undefined4 *)((int)param_1 + 0xd4) = uVar2;
    if (*(int *)((int)param_2 + 0xbc) != *(int *)(iVar3 + 4)) {
      *(int *)(iVar3 + 4) = *(int *)((int)param_2 + 0xbc);
    }
    uVar1 = *(undefined4 *)((int)param_2 + 0xc0);
    *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)param_2 + 0x9c);
    *(undefined4 *)((int)param_1 + 0xdc) = uVar1;
  }
  if (*(int *)((int)param_1 + 0xfc) != 0) {
    _Unwind_DeleteException();
    *(undefined4 *)((int)param_1 + 0xfc) = 0;
  }
  return;
}
