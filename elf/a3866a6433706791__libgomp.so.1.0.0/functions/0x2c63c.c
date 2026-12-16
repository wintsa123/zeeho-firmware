// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、FUN_00019d80、pthread_setspecific、ExclusiveAccess、hasExclusiveAccess，使用字符串 "cached_base_dev"，并访问全局量 DAT_00042408，根据条件分支处理。
// 名称：FUN_0002c63c
// 地址：0x2c63c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002c63c(uint param_1)

{
  pthread_key_t __key;
  int *piVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *__pointer;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = DAT_00042408;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __pointer = *(int **)((undefined *)0x40 + iVar4);
  if (__pointer == (int *)0x0) {
    if ((int)param_1 < 0) {
      param_1 = DAT_00042464;
    }
LAB_0002c6b0:
    if (DAT_00042408 == 0) goto LAB_0002c748;
    iVar2 = (**(code **)(DAT_00042408 + 0x1c))();
    if ((int)(param_1 & ~((int)param_1 >> 0x1f)) < iVar2) {
      if (__pointer == (int *)0x0) {
        __pointer = (int *)FUN_00019d80(0x18);
        __key = DAT_0004240c;
        *(int **)((undefined *)0x40 + iVar4) = __pointer;
        pthread_setspecific(__key,__pointer);
        do {
          ExclusiveAccess(0x42400);
          bVar6 = DAT_00042400 == 0;
          if (!bVar6) goto LAB_0002c702;
          bVar6 = (bool)hasExclusiveAccess(0x42400);
        } while (!bVar6);
        DAT_00042400 = 1;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_0002c702:
        if (!bVar6) {
          FUN_000258e4(&DAT_00042400);
        }
        piVar1 = __pointer;
        __pointer[4] = (int)DAT_00042404;
        DAT_00042404 = piVar1;
        iVar4 = DAT_00042400;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x42400);
          bVar6 = (bool)hasExclusiveAccess(0x42400);
        } while (!bVar6);
        DAT_00042400 = 0;
        if (iVar4 < 0) {
          FUN_00025a80();
        }
      }
LAB_0002c676:
      iVar4 = param_1 * 0xa0 + iVar3;
      *__pointer = iVar3;
      __pointer[2] = 0;
      __pointer[3] = 0;
      __pointer[1] = iVar4;
      iVar3 = (**(code **)(iVar4 + 0x88))(param_1);
      UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x84);
      __pointer[5] = iVar3;
                    /* WARNING: Could not recover jumptable at 0x0002c69e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0xfffffffe);
      return;
    }
  }
  else {
    if (__pointer[1] == 0) {
      if (-1 < (int)param_1) goto LAB_0002c666;
      iVar5 = *__pointer;
      param_1 = DAT_00042464;
    }
    else {
      if (*(uint *)(__pointer[1] + 8) == param_1 || (int)param_1 < 0) {
        return;
      }
LAB_0002c666:
      iVar5 = *__pointer;
    }
    if (iVar5 == 0) goto LAB_0002c6b0;
    iVar2 = (**(code **)(iVar5 + 0x1c))();
    iVar3 = iVar5;
    if ((int)(param_1 & ~((int)param_1 >> 0x1f)) < iVar2) goto LAB_0002c676;
  }
  FUN_0002c328(*(undefined4 *)(iVar3 + 0xc),param_1,iVar2);
LAB_0002c748:
                    /* WARNING: Subroutine does not return */
  __assert_fail("cached_base_dev",
                "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                ,0x19a,"goacc_attach_host_thread_to_device");
}
