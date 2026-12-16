// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、FUN_00264e04、CsrPmemFree，操作全局量 LAB_00264ecc、LAB_00264ed8，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00264e64
// 地址：0x264e64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264e64(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = (uint)*(byte *)((int)param_1 + 0x4a);
  puVar2 = param_1;
  if (uVar3 != 0) {
LAB_00264ecc:
    if (iVar1 == __stack_chk_guard) {
      return;
    }
LAB_00264ed8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2,uVar3);
  }
LAB_00264e7c:
  puVar2 = (undefined4 *)param_1[0x14];
  if (puVar2 != (undefined4 *)0x0) {
    switch(*(undefined2 *)(puVar2 + 1)) {
    case 0x385:
      uVar3 = 3;
      break;
    default:
      goto switchD_00264e8c_caseD_386;
    case 0x38b:
      uVar3 = 0;
      break;
    case 0x38c:
      uVar3 = 1;
      break;
    case 0x38e:
      uVar3 = 2;
    }
    if (iVar1 == __stack_chk_guard) {
      FUN_00264e04(param_1,uVar3,0);
      return;
    }
    goto LAB_00264ed8;
  }
  goto LAB_00264ecc;
switchD_00264e8c_caseD_386:
  param_1[0x14] = *puVar2;
  uVar4 = CsrPmemFree();
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  puVar2 = (undefined4 *)uVar4;
  if (*(char *)((int)param_1 + 0x4a) != '\0') goto LAB_00264ecc;
  goto LAB_00264e7c;
}
