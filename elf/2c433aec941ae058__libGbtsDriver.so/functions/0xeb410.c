// 功能：QCA6125 补丁 0x25d90，检查使能与编号上限 23，依据是否属于两个活动通道选择普通报告或 0x25a60 的双路报告。
// 名称：FUN_000eb410
// 地址：0xeb410
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x25d90 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb410(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2;
  iVar1 = (*(code *)*_DAT_00025f8c)();
  if (((iVar1 != 0) && (*_DAT_00025f90 != '\0')) && (param_2 < 0x17)) {
    if ((((char)_DAT_00025fa4[6] == '\0') ||
        (((*(char *)((int)_DAT_00025fa4 + 0xd) == '\0' || (*_DAT_00025fa4 != param_2)) &&
         (((char)_DAT_00025fa4[7] == '\0' || (_DAT_00025fa4[1] != param_2)))))) &&
       (((iVar1 = *(int *)(_DAT_00025f80 + param_2 * 8), iVar1 == 0 ||
         ((*(uint *)(iVar1 + 0x300) & 0xfffffff) >> 0x1a == 0)) ||
        (iVar1 = (*(code *)*_DAT_00025fa8)(), iVar1 == 0)))) {
      FUN_000eb362(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,uVar2);
      return;
    }
    FUN_000eb0e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}
