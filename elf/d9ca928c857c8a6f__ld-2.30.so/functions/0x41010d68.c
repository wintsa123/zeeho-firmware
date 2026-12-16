// 功能：实现 _dl_signal_exception：执行同步、等待或加解锁操作；调用 FUN_410120f0、FUN_41010cd8，操作全局量 DAT_41029928，根据条件分支处理。
// 名称：_dl_signal_exception
// 地址：0x41010d68
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_signal_exception
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;

  puVar1 = DAT_41029928;
  uVar6 = CONCAT44(param_2,param_1);
  if (DAT_41029928 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*DAT_41029928;
    puVar5 = (undefined4 *)DAT_41029928[1];
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
    puVar4[2] = uVar3;
    *puVar5 = param_1;
    uVar6 = FUN_410120f0(puVar1 + 2,1,uVar3,puVar1,param_4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_41010cd8((int)uVar6,*(undefined4 *)((ulonglong)uVar6 >> 0x20));
}
