// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_41010b3c、FUN_4100ce58、free，使用字符串 "total + cnt == modid"，并访问全局量 LAB_4100d5d4，根据条件分支处理。
// 名称：FUN_4100d4dc
// 地址：0x4100d4dc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_4100d4dc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_30;

  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar8 = (uint *)*puVar3;
  uVar4 = *(uint *)_rtld_global._2064_4_;
  uVar2 = param_1;
  puVar5 = (uint *)_rtld_global._2064_4_;
  if (uVar4 <= param_1) {
    uVar1 = uVar4;
    do {
      puVar5 = (uint *)puVar5[1];
      uVar2 = uVar2 - uVar1;
      uVar1 = *puVar5;
    } while (uVar1 <= uVar2);
  }
  uVar2 = puVar5[(uVar2 + 1) * 2];
  if (uVar2 <= *puVar8) {
    return 0;
  }
  local_30 = 0;
  uVar1 = 0;
  puVar5 = (uint *)_rtld_global._2064_4_;
  while (uVar6 = (uint)(local_30 == 0), uVar4 <= uVar6) {
LAB_4100d5d4:
    puVar5 = (uint *)puVar5[1];
    local_30 = local_30 + uVar4;
    if (puVar5 == (uint *)0x0) {
      *puVar8 = uVar2;
      return uVar1;
    }
    uVar4 = *puVar5;
  }
  uVar7 = uVar6 + local_30;
  do {
    uVar6 = uVar6 + 1;
    if ((uVar2 < puVar5[uVar6 * 2]) || (puVar5[uVar6 * 2] <= *puVar8)) {
LAB_4100d57c:
      uVar4 = *puVar5;
    }
    else {
      uVar4 = puVar5[uVar6 * 2 + 1];
      if (uVar4 != 0) {
        if (*(uint *)(uVar4 + 0x248) != uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("total + cnt == modid","dl-tls.c",0x2b9,"_dl_update_slotinfo");
        }
        if (puVar8[-2] < uVar7) {
          puVar8 = (uint *)FUN_4100ce58(puVar8);
          if (puVar8[-2] < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("modid <= dtv[-1].counter","dl-tls.c",0x2bf,"_dl_update_slotinfo");
          }
          *puVar3 = puVar8;
        }
        if (param_1 == uVar7) {
          uVar1 = uVar4;
        }
        free((void *)puVar8[uVar7 * 2 + 1]);
        puVar8[uVar7 * 2] = 0xffffffff;
        puVar8[uVar7 * 2 + 1] = 0;
        goto LAB_4100d57c;
      }
      if (puVar8[-2] < uVar7) goto LAB_4100d57c;
      free((void *)puVar8[uVar7 * 2 + 1]);
      uVar4 = *puVar5;
      puVar8[uVar7 * 2] = 0xffffffff;
      puVar8[uVar7 * 2 + 1] = 0;
    }
    if (uVar4 <= uVar6) goto LAB_4100d5d4;
    uVar7 = uVar7 + 1;
  } while( true );
}
