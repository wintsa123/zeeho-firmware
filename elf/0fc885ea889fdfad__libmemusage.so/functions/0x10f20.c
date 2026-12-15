// 功能：内部函数：中止执行流程或报告断言失败；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__tls_get_addr、FUN_00012364，使用字符串 "idx < 2 * DEFAULT_BUFFER_SIZE"，并访问全局量 DAT_000230a0，根据条件分支处理。
// 名称：FUN_00010f20
// 地址：0x10f20
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void FUN_00010f20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint extraout_r1;
  size_t __n;
  timeval *ptVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  timeval tStack_28;

  if (param_1 != (int *)0x0) {
    *param_1 = param_2;
    param_1[1] = -0x1124151;
  }
  uVar6 = (param_2 - param_3) + DAT_000230a0;
  do {
    ExclusiveAccess(0x230a0);
    bVar10 = (bool)hasExclusiveAccess(0x230a0);
  } while (!bVar10);
  DataMemoryBarrier(0x1b);
  if (DAT_000230a4 < uVar6) {
    do {
      ExclusiveAccess(0x230a4);
      bVar10 = (bool)hasExclusiveAccess(0x230a4);
    } while (!bVar10);
    DataMemoryBarrier(0x1b);
    DAT_000230a4 = uVar6;
  }
  DAT_000230a0 = uVar6;
  puVar2 = (uint *)__tls_get_addr(&PTR_0002306c);
  ptVar4 = (timeval *)*puVar2;
  if (*puVar2 == 0) {
    *puVar2 = (uint)&tStack_28;
    ptVar4 = &tStack_28;
  }
  if (ptVar4 < &tStack_28) {
    uVar5 = 0;
    uVar3 = __tls_get_addr(&PTR_0002306c);
    *(timeval **)uVar3 = &tStack_28;
  }
  else {
    uVar5 = (int)ptVar4 - (int)&tStack_28;
    uVar6 = uVar6 + uVar5;
    if (DAT_000230a8 < uVar5) {
      do {
        ExclusiveAccess(0x230a8);
        bVar10 = (bool)hasExclusiveAccess(0x230a8);
      } while (!bVar10);
      DataMemoryBarrier(0x1b);
      DAT_000230a8 = uVar5;
    }
  }
  uVar7 = DAT_000230b0;
  if (DAT_000230ac < uVar6) {
    do {
      ExclusiveAccess(0x230ac);
      bVar10 = (bool)hasExclusiveAccess(0x230ac);
    } while (!bVar10);
    DataMemoryBarrier(0x1b);
    DAT_000230ac = uVar6;
  }
  if (DAT_00023090 != -1) {
    uVar6 = DAT_000230b0 + 1;
    do {
      ExclusiveAccess(0x230b0);
      bVar10 = (bool)hasExclusiveAccess(0x230b0);
    } while (!bVar10);
    DataMemoryBarrier(0x1b);
    DAT_000230b0 = uVar6;
    if ((uint)(DAT_000230b4 << 1) <= uVar6) {
      FUN_00012364(uVar6,DAT_000230b4 << 1);
      do {
        ExclusiveAccess(0x230b0);
        if (DAT_000230b0 != uVar6) goto LAB_0001103a;
        bVar10 = (bool)hasExclusiveAccess(0x230b0);
      } while (!bVar10);
      DataMemoryBarrier(0x1b);
      DAT_000230b0 = extraout_r1;
LAB_0001103a:
      if ((uint)(DAT_000230b4 << 1) <= uVar7) {
        uVar7 = extraout_r1 - 1;
      }
    }
    if (0xffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("idx < 2 * DEFAULT_BUFFER_SIZE","memusage.c",0xb1,"update_data");
    }
    iVar9 = uVar7 * 0x18;
    iVar8 = uVar7 + 1;
    *(uint *)(&DAT_00023188 + iVar9) = DAT_000230a0;
    *(undefined4 *)(&DAT_0002318c + iVar9) = 0;
    *(uint *)(&DAT_00023190 + iVar9) = uVar5;
    *(undefined4 *)(&DAT_00023194 + iVar9) = 0;
    gettimeofday(&tStack_28,(__timezone_ptr_t)0x0);
    iVar1 = DAT_000230b4;
    bVar10 = iVar8 == DAT_000230b4;
    *(longlong *)(&DAT_00023198 + iVar9) = (longlong)tStack_28.tv_usec * 0xf4241;
    if (bVar10) {
      write(DAT_00023090,&DAT_00023188,iVar8 * 0x18);
      return;
    }
    if (iVar8 == iVar1 * 2) {
      __n = iVar1 * 0x18;
      write(DAT_00023090,&DAT_00023188 + __n,__n);
      return;
    }
  }
  return;
}
