// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138，操作全局量 LAB_0001227e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00012228
// 地址：0x12228
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00012228(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  switch(param_4 & 0xf) {
  case 0:
  case 6:
    param_1[1] = 0;
    break;
  case 1:
  case 5:
    *param_1 = *param_2;
    param_1[1] = param_2[1] & 0xffefffff | (param_3 + 0x433) * 0x100000;
    goto switchD_00012236_default;
  case 2:
    *param_1 = *param_2;
    uVar2 = param_2[1];
    goto LAB_0001227e;
  case 4:
    uVar2 = 0xffffffff;
    *param_1 = 0xffffffff;
LAB_0001227e:
    param_1[1] = uVar2;
    goto switchD_00012236_default;
  case 7:
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 0x22;
  case 3:
    param_1[1] = 0x7ff00000;
    break;
  default:
    goto switchD_00012236_default;
  }
  *param_1 = 0;
switchD_00012236_default:
  if ((int)(param_4 << 0x17) < 0) {
    param_1[1] = param_1[1] | 0x80000000;
  }
  return;
}
