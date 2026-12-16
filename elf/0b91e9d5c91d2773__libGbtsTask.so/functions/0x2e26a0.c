// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、memcpy、memcmp、__stack_chk_fail，操作全局量 LAB_002e272c、LAB_002e274e，根据条件分支处理，包含循环遍历。
// 名称：FUN_002e26a0
// 地址：0x2e26a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e26a0(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  byte *__s2;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  iVar2 = __stack_chk_guard;
  iVar5 = *param_1;
  if (iVar5 == 0) {
    pvVar4 = (void *)CsrPmemAlloc(0x1f);
    pvVar4 = memset(pvVar4,0,0x1f);
    *param_1 = (int)pvVar4;
    bVar1 = *param_3;
    *param_2 = bVar1 - 1;
    if (iVar2 == __stack_chk_guard) {
      memcpy((void *)*param_1,param_3 + 2,(uint)(byte)(bVar1 - 1));
      return;
    }
  }
  else {
    bVar1 = *param_3;
    if (2 < bVar1 + 1) {
      uVar8 = (uint)*param_2;
      if (uVar8 < 0x17) {
        uVar6 = (uint)*param_2;
        uVar7 = 2;
        __s2 = param_3 + 2;
        if (uVar6 == 0) goto LAB_002e272c;
        do {
          uVar9 = 0;
          while (iVar3 = memcmp((void *)(iVar5 + uVar9),__s2,6), iVar3 != 0) {
            uVar9 = uVar9 + 6 & 0xffff;
            if (uVar6 <= uVar9) goto LAB_002e272c;
          }
          while( true ) {
            uVar7 = uVar7 + 6 & 0xffff;
            if (bVar1 + 1 <= uVar7) goto LAB_002e274e;
            uVar8 = (uint)*param_2;
            if (0x16 < uVar8) goto LAB_002e274e;
            uVar6 = (uint)*param_2;
            __s2 = param_3 + uVar7;
            iVar5 = *param_1;
            if (uVar6 != 0) break;
LAB_002e272c:
            *(undefined4 *)(iVar5 + uVar8) = *(undefined4 *)__s2;
            *(undefined2 *)(iVar5 + uVar8 + 4) = *(undefined2 *)(__s2 + 4);
            *param_2 = *param_2 + 6;
          }
        } while( true );
      }
    }
LAB_002e274e:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
