// 功能：实现 __tunable_get_val：查询、读取或获取所需数据；操作全局量 DAT_41028ae0、DAT_41028af8，按多分支选择处理路径，读写参数对象字段，使用常量 0x4100ffe2。
// 名称：__tunable_get_val
// 地址：0x4100ff60
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void __tunable_get_val(int param_1,undefined4 *param_2,code *UNRECOVERED_JUMPTABLE)

{
  byte bVar1;
  undefined4 uVar2;

  switch(*(undefined4 *)(&DAT_41028ae0 + param_1 * 0x38)) {
  case 0:
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
    break;
  case 1:
    uVar2 = *(undefined4 *)(&DAT_41028afc + param_1 * 0x38);
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
    param_2[1] = uVar2;
    break;
  case 2:
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
    break;
  default:
    *param_2 = *(undefined4 *)(&DAT_41028af8 + param_1 * 0x38);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (&DAT_41028b00)[param_1 * 0x38] & 1;
  }
  if (bVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4100ffe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_41028af8 + param_1 * 0x38);
  return;
}
