// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、software_udf、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000a0344、DAT_000d9628，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008564c
// 地址：0x8564c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00085746) */
/* WARNING: Removing unreachable block (ram,0x00085918) */

int * FUN_0008564c(uint *param_1,undefined4 *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  uint local_38;
  undefined4 *local_30;

  uVar5 = param_1[1] & 0xfffffffe;
  puVar9 = (uint *)((int)param_1 + uVar5);
  if (param_1[1] != *(uint *)((int)param_1 + uVar5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x85666);
    (*pcVar1)();
  }
  local_30 = (undefined4 *)0x0;
  uVar10 = uVar5;
  do {
    if ((int)((*param_1 & puVar9[1]) << 0x1f) < 0) {
      param_1[1] = uVar10 | 1;
      local_38 = (uVar10 >> 4) - 1;
      *puVar9 = uVar10 | 1;
      if (local_38 < 0x21) {
        iVar7 = local_38 * 0x10 + 8;
      }
      else if (local_38 < 0x200) {
        local_38 = (uint)(byte)(&DAT_000a0344)[local_38 >> 3];
        iVar7 = local_38 * 0x10 + 8;
      }
      else if (local_38 < 0x1c01) {
        local_38 = (byte)(&DAT_000a0344)[local_38 >> 7] + 0x10;
        iVar7 = local_38 * 0x10 + 8;
      }
      else {
        iVar7 = 0x3f8;
        local_38 = 0x3f;
      }
      piVar8 = (int *)((int)&DAT_000d9628 + iVar7);
      if (DAT_000dafa4 != 0) {
        while( true ) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar11 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = 1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 0) break;
          FUN_0009ddd4(piVar8,(int)&DAT_000d962c + iVar7,1);
        }
      }
      iVar11 = local_38 + 1;
      param_2 = &DAT_000d9628 + iVar11 * 4;
      if ((&DAT_000d9628)[iVar11 * 4] == 0) {
        (&DAT_000d962c)[iVar11 * 4] = (uint)(&DAT_000d9630 + local_38 * 0x10);
        (&DAT_000d9628)[iVar11 * 4] = (uint)(&DAT_000d9630 + local_38 * 0x10);
      }
      if (DAT_000dafa4 != 0) {
        while( true ) {
          iVar3 = DAT_000d9a30;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0xd9a30);
            param_2 = &DAT_000d9a30;
            bVar2 = (bool)hasExclusiveAccess(0xd9a30);
          } while (!bVar2);
          DAT_000d9a30 = 1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) break;
          FUN_0009ddd4(&DAT_000d9a30,&DAT_000d9a34,1);
        }
      }
      if ((*param_1 & puVar9[1] & 1) != 0) {
        piVar4 = (int *)(DAT_000d962c << (0x20 - local_38 & 0xff));
        if (((DAT_000d9628 >> (local_38 & 0xff) | (uint)piVar4 |
             DAT_000d962c >> (local_38 - 0x20 & 0xff)) & 1) == 0) {
          piVar4 = (int *)(1 << (local_38 & 0xff));
          uVar5 = 0 << (local_38 & 0xff) | 1 << (local_38 - 0x20 & 0xff) |
                  1U >> (0x20 - local_38 & 0xff);
          if (piVar4 != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(0xd9628);
              bVar2 = (bool)hasExclusiveAccess(0xd9628);
            } while (!bVar2);
            DataMemoryBarrier(0x1b);
            DAT_000d9628 = (uint)piVar4 | DAT_000d9628;
          }
          if (uVar5 != 0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(0xd962c);
              piVar4 = (int *)&DAT_000d962c;
              bVar2 = (bool)hasExclusiveAccess(0xd962c);
            } while (!bVar2);
            DataMemoryBarrier(0x1b);
            DAT_000d962c = DAT_000d962c | uVar5;
          }
        }
        param_1[1] = uVar10;
        *puVar9 = uVar10;
        if (DAT_000d9a30 != 0) {
          DataMemoryBarrier(0x1b);
          DAT_000d9a30 = 0;
          DataMemoryBarrier(0x1b);
          if (DAT_000d9a34 != 0) {
            software_interrupt(0);
            piVar4 = (int *)0xd9a56;
          }
        }
        uVar5 = (&DAT_000d962c)[iVar11 * 4];
        param_1[2] = (local_38 + 1) * 0x10 + 0xd9620;
        param_1[3] = uVar5;
        (&DAT_000d962c)[(local_38 + 1) * 4] = (uint)param_1;
        *(uint **)(param_1[3] + 8) = param_1;
        if (local_30 != (undefined4 *)0x0) {
          uVar5 = DAT_000dafbc + 0xf + (int)param_1 & -DAT_000dafbc;
          piVar4 = (int *)FUN_00098c10(uVar5,((uint)(puVar9 + -4) & -DAT_000dafbc) - uVar5,4);
        }
        if (*piVar8 != 0) {
          DataMemoryBarrier(0x1b);
          *piVar8 = 0;
          DataMemoryBarrier(0x1b);
          if (*(int *)((int)&DAT_000d962c + iVar7) != 0) {
            software_interrupt(0);
            piVar4 = (int *)(iVar7 + 0xd964e);
            if ((int *)(iVar7 + 0xd964e) == (int *)0x0) {
              software_interrupt(0);
              piVar4 = piVar8;
            }
          }
        }
        return piVar4;
      }
      if (DAT_000d9a30 != 0) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        DAT_000d9a30 = 0;
        if (DAT_000d9a34 != 0) {
          param_2 = (undefined4 *)0x81;
          software_interrupt(0);
        }
      }
      if (*piVar8 != 0) {
        DataMemoryBarrier(0x1b);
        *piVar8 = 0;
        DataMemoryBarrier(0x1b);
        if (*(int *)((int)&DAT_000d962c + iVar7) != 0) {
          param_2 = (undefined4 *)0x81;
          software_interrupt(0);
          if (iVar7 == -0xd964e) {
            param_2 = (undefined4 *)0x1;
            software_interrupt(0);
          }
        }
      }
    }
    iVar7 = FUN_000854d0(param_1,param_2);
    if (iVar7 != 0) {
      param_1 = (uint *)((int)param_1 - (*param_1 & 0xfffffffe));
      uVar6 = param_1[1] & 0xfffffffe;
      uVar10 = uVar10 + uVar6;
      if ((0x28000 < uVar5 + uVar6) && (uVar6 < (uVar5 + uVar6 ^ uVar6))) {
        local_30 = (undefined4 *)0x1;
      }
    }
    uVar12 = FUN_0008535c(puVar9);
    param_2 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) {
      uVar6 = puVar9[1] & 0xfffffffe;
      uVar10 = uVar10 + uVar6;
      if (0x28000 < uVar5 + uVar6) {
        if (uVar6 < (uVar5 + uVar6 ^ uVar6)) {
          local_30 = (undefined4 *)0x1;
        }
        param_2 = local_30;
      }
      puVar9 = (uint *)((int)puVar9 + uVar6);
    }
  } while( true );
}
