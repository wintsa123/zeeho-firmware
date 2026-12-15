// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、__libc_dynarray_at_failure，操作全局量 LAB_41dc3734、DAT_41e62b60，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc36d8
// 地址：0x41dc36d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc36d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (param_1 != 0) goto LAB_41dc3734;
  if (param_2 != 0) {
    do {
      ExclusiveAccess(0x41e62b60);
      bVar5 = DAT_41e62b60 == 0;
      if (!bVar5) goto LAB_41dc36fc;
      bVar5 = (bool)hasExclusiveAccess(0x41e62b60);
    } while (!bVar5);
    DAT_41e62b60 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_41dc36fc:
    if (!bVar5) {
      FUN_41dc3328();
    }
  }
  if (DAT_41e62b64 != 0) {
    uVar4 = DAT_41e62b64 - 1;
    if (uVar4 < DAT_41e62b64) {
      do {
        pcVar2 = *(code **)(DAT_41e62b6c + uVar4 * 0x10);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)();
        }
        if (uVar4 == 0) {
          return;
        }
        uVar4 = uVar4 - 1;
      } while (uVar4 < DAT_41e62b64);
    }
    while( true ) {
      param_1 = __libc_dynarray_at_failure(DAT_41e62b64,uVar4);
LAB_41dc3734:
      uVar1 = DAT_41e62b64;
      if (DAT_41e62b64 == 0) break;
      for (uVar4 = 0; uVar4 < DAT_41e62b64; uVar4 = uVar4 + 1) {
        iVar3 = DAT_41e62b6c + uVar4 * 0x10;
        if (param_1 == 1) {
          pcVar2 = *(code **)(iVar3 + 8);
joined_r0x41dc37a0:
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)();
          }
        }
        else if (param_1 == 2) {
          pcVar2 = *(code **)(iVar3 + 4);
          goto joined_r0x41dc37a0;
        }
        if (uVar4 + 1 == uVar1) goto LAB_41dc377c;
      }
    }
LAB_41dc377c:
    iVar3 = DAT_41e62b60;
    if (param_2 != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e62b60);
        bVar5 = (bool)hasExclusiveAccess(0x41e62b60);
      } while (!bVar5);
      DAT_41e62b60 = 0;
      if (1 < iVar3) {
        FUN_41d88d10(&DAT_41e62b60,0x81,1,0,param_4);
      }
    }
  }
  return;
}
