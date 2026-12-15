// 功能：实现 BKV_Scan32Range：解析输入并执行相应处理流程；调用 FUN_00282f18、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：BKV_Scan32Range
// 地址：0x2830d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_Scan32Range(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_24;
  uint local_20;
  int local_1c;

  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = __stack_chk_guard;
  iVar3 = FUN_00282f18(&local_24,param_2);
  if ((iVar3 == 0) || ((local_20 & 0xffff) <= (local_20 >> 0x10) + 4)) {
    uVar4 = 0;
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    iVar5 = (local_20 >> 0x10) + 1;
    iVar3 = iVar5 * 2;
    uVar4 = 1;
    iVar6 = iVar3 + 4;
    uVar1 = *(undefined2 *)(local_24 + iVar6);
    uVar2 = *(undefined2 *)(local_24 + iVar6 + 2);
    *param_3 = CONCAT22(*(undefined2 *)(local_24 + iVar5 * 2),*(undefined2 *)(iVar3 + local_24 + 2))
    ;
    *param_4 = CONCAT22(uVar1,uVar2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
