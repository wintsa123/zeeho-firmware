// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 find_service、CsrPmemAlloc、memset、__stack_chk_fail，操作全局量 LAB_00268732，根据条件分支处理，包含循环遍历。
// 名称：FUN_002686cc
// 地址：0x2686cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002686cc(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  short sVar7;
  undefined4 *puVar8;
  undefined4 local_28;
  int local_24;

  uVar3 = *param_1;
  local_28._2_2_ = (short)((uint)uVar3 >> 0x10);
  local_24 = __stack_chk_guard;
  bVar1 = local_28._2_2_ == 0;
  local_28 = uVar3;
  if (bVar1) {
    local_28._0_2_ = (undefined2)uVar3;
    local_28 = CONCAT22(0xffff,(undefined2)local_28);
    do {
      piVar6 = (int *)find_service(&local_28,param_2);
      if (*piVar6 == 0) break;
      sVar7 = local_28._2_2_ + -1;
      local_28 = CONCAT22(sVar7,(undefined2)local_28);
    } while (sVar7 != 0);
  }
  puVar4 = (undefined4 *)find_service(&local_28,param_2);
  puVar8 = (undefined4 *)*puVar4;
  if (puVar8 == (undefined4 *)0x0) {
    pvVar5 = (void *)CsrPmemAlloc(0x14);
    puVar8 = memset(pvVar5,0,0x14);
    puVar8[1] = local_28;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined1 *)((int)puVar8 + 10) = 1;
      *puVar4 = puVar8;
      goto LAB_00268732;
    }
  }
  else {
    if (param_2 == (undefined4 *)0x0 || *(char *)((int)puVar8 + 10) == '\0') goto LAB_00268732;
    pvVar5 = (void *)CsrPmemAlloc(0x14);
    puVar8 = memset(pvVar5,0,0x14);
    puVar8[1] = local_28;
  }
  *puVar8 = dm_sm_service_db;
  uVar3 = param_2[1];
  dm_sm_service_db = puVar8;
  puVar8[3] = *param_2;
  puVar8[4] = uVar3;
LAB_00268732:
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(puVar8 + 2) = param_3;
  if (local_24 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar8);
  }
  return;
}
