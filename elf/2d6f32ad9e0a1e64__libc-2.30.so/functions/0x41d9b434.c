// 功能：内部函数：中止执行流程或报告断言失败；调用 SBORROW4、coprocessor_movefromRt、FUN_41da2044、abort、FUN_41da2f24，操作全局量 LAB_41d9b5d0、LAB_41d9b572，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41d9b434
// 地址：0x41d9b434
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41d9b434(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                  uint param_6,uint param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar7;
  uint local_38;
  int iStack_34;

  uVar4 = in_fpscr & 0xc00000;
  if ((int)((param_4 + 1) - (uint)(param_3 < 0xffffff82)) < 0 ==
      (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 < 0xffffff82)))) {
    if ((int)(uint)(param_3 < 0x80) <= param_4) goto LAB_41d9b5d0;
    uVar5 = param_6 >> (param_7 & 0xff) & 1;
    uVar2 = *param_1;
    local_38 = param_3;
    iStack_34 = param_4;
    if (param_8 == 0) goto LAB_41d9b572;
LAB_41d9b4fa:
    if (uVar4 == 0x800000) {
      uVar3 = 1;
LAB_41d9b67a:
      if (param_5 == 0) goto LAB_41d9b626;
    }
    else {
      if (0x800000 < uVar4) {
        if (uVar4 != 0xc00000) goto LAB_41d9b608;
        goto LAB_41d9b626;
      }
      if (uVar4 == 0) {
        uVar3 = 1;
        goto LAB_41d9b512;
      }
      if (uVar4 != 0x400000) goto LAB_41d9b608;
      uVar3 = 1;
LAB_41d9b59a:
      if (param_5 != 0) goto LAB_41d9b626;
    }
    uVar3 = uVar5 | uVar3;
  }
  else {
    if ((int)((param_4 + 1) - (uint)(param_3 < 0xffffff6a)) < 0 !=
        (SBORROW4(param_4,-1) != SBORROW4(param_4 + 1,(uint)(param_3 < 0xffffff6a)))) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
      fVar7 = -1.1754944e-38;
      if (param_5 == 0) {
        fVar7 = 1.1754944e-38;
      }
      return fVar7 * 1.1754944e-38;
    }
    if ((param_6 & ~(-1 << (param_7 & 0xff))) != 0) {
      param_8 = param_8 | 1;
    }
    if (-param_3 == 0x96) {
      param_6 = *param_1;
      uVar2 = 0;
      param_7 = 0x17;
      uVar3 = 0x7fffff;
      *param_1 = 0;
    }
    else {
      param_7 = -param_3 - 0x7f;
      param_6 = *param_1;
      FUN_41da2044(param_1,param_1,1);
      uVar2 = *param_1;
      uVar3 = ~(-1 << (param_7 & 0xff));
    }
    uVar5 = param_6 >> (param_7 & 0xff) & 1;
    if (((param_6 & uVar3) == 0 && param_8 == 0) && uVar5 == 0) {
      local_38 = 0xffffff81;
      iStack_34 = -1;
      param_6 = 0;
    }
    else {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
      local_38 = 0xffffff81;
      iStack_34 = -1;
      if (param_8 != 0) goto LAB_41d9b4fa;
LAB_41d9b572:
      param_6 = param_6 & ~(-1 << (param_7 & 0xff));
    }
    uVar3 = (uint)(param_6 != 0);
    if (uVar4 == 0x800000) goto LAB_41d9b67a;
    if (0x800000 < uVar4) {
      if (uVar4 == 0xc00000) goto LAB_41d9b626;
LAB_41d9b608:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar4 != 0) {
      if (uVar4 != 0x400000) goto LAB_41d9b608;
      goto LAB_41d9b59a;
    }
LAB_41d9b512:
    uVar3 = uVar2 & 1 | uVar3;
    if (uVar5 == 0) goto LAB_41d9b626;
  }
  if (uVar3 != 0) {
    uVar2 = uVar2 + 1;
    *param_1 = uVar2;
    if ((int)(uVar2 * 0x80) < 0) {
      bVar6 = 0xfffffffe < local_38;
      local_38 = local_38 + 1;
      FUN_41da2044(param_1,param_1,1);
      *param_1 = *param_1 | 0x800000;
      if (iStack_34 + (uint)bVar6 == 0 && local_38 == 0x80) {
LAB_41d9b5d0:
        iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar1) = 0x22;
        fVar7 = -3.4028235e+38;
        if (param_5 == 0) {
          fVar7 = 3.4028235e+38;
        }
        return fVar7 * 3.4028235e+38;
      }
    }
    else if (iStack_34 == -1 && local_38 == 0xffffff81) {
      if ((uVar2 & 0x800000) == 0) {
        local_38 = 0xffffff81;
      }
      else {
        local_38 = 0xffffff82;
      }
    }
  }
LAB_41d9b626:
  fVar7 = (float)FUN_41da2f24(param_1,local_38,param_5);
  return fVar7;
}
