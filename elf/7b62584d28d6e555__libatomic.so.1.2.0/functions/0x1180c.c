// 功能：实现 __atomic_store：设置、写入或发送数据；调用 __atomic_store_1、__atomic_store_2、DataMemoryBarrier、memcpy、ExclusiveAccess，操作全局量 DAT_00026084、LAB_0001187c，按多分支选择处理路径，包含循环遍历。
// 名称：__atomic_store
// 地址：0x1180c
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __atomic_store(size_t param_1,void *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  void *__dest;
  int extraout_r2;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint unaff_r7;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  switch(param_1) {
  case 0:
    goto switchD_0001181e_caseD_0;
  case 1:
    __atomic_store_1(param_2,*(undefined1 *)param_3,param_4);
    return;
  case 2:
    if (-1 < (int)param_2 << 0x1f) {
      __atomic_store_2(param_2,*(undefined2 *)param_3,param_4);
      return;
    }
  case 3:
    if (DAT_00026084 == 0) break;
    unaff_r7 = (uint)param_2 & 3;
    if (4 < param_1 + unaff_r7) goto LAB_0001187c;
    if (param_4 != 0) {
      DataMemoryBarrier(0x1b);
    }
    piVar5 = (int *)((uint)param_2 & 0xfffffffc);
    local_38 = *piVar5;
    while( true ) {
      local_30 = local_38;
      memcpy((void *)((int)&local_30 + unaff_r7),param_3,param_1);
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      iVar2 = extraout_r2;
      if (iVar4 == local_38) {
        bVar8 = (bool)hasExclusiveAccess(piVar5);
        iVar2 = 1;
        if (bVar8) {
          iVar2 = 0;
          *piVar5 = local_30;
        }
      }
      if (iVar4 == local_38 && iVar2 == 0) break;
      local_38 = iVar4;
    }
    goto LAB_000118d0;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      __atomic_store_4(param_2,*param_3,param_4);
      return;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      __atomic_store_8(param_2,param_2,*param_3,param_3[1],param_4);
      return;
    }
  default:
    goto switchD_0001181e_default;
  }
  bVar3 = DAT_00026084;
  if (4 < _DAT_ffff0ffc) {
    bVar3 = DAT_00026084 | 1;
  }
  if (bVar3 != 0) {
LAB_0001187c:
    if (param_1 + ((uint)param_2 & 7) < 9) {
      if (param_4 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar5 = (int *)((uint)param_2 & 0xfffffff8);
      __dest = (void *)((int)&local_30 + ((uint)param_2 & 7));
      local_38 = *piVar5;
      iStack_34 = piVar5[1];
      while( true ) {
        local_30 = local_38;
        iStack_2c = iStack_34;
        __dest = memcpy(__dest,param_3,param_1);
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        iVar4 = piVar5[1];
        bVar6 = iVar4 == iStack_34;
        bVar7 = iVar2 == local_38;
        bVar8 = bVar6 && bVar7;
        if (bVar6 && bVar7) {
          bVar1 = (bool)hasExclusiveAccess(piVar5);
          unaff_r7 = 1;
          if (bVar1) {
            unaff_r7 = 0;
            *piVar5 = local_30;
            piVar5[1] = iStack_2c;
          }
        }
        if (bVar6 && bVar7) {
          bVar8 = unaff_r7 == 0;
        }
        if (bVar8) break;
        local_38 = iVar2;
        iStack_34 = iVar4;
      }
LAB_000118d0:
      if (param_4 != 0) {
        DataMemoryBarrier(0x1b);
      }
switchD_0001181e_caseD_0:
      return;
    }
  }
switchD_0001181e_default:
  libat_lock_n(param_2,param_1);
  memcpy(param_2,param_3,param_1);
  libat_unlock_n(param_2,param_1);
  return;
}
