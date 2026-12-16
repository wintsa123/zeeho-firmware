// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ba304，使用字符串 "[ERR]sdio indir read "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ba33e
// 地址：0xba33e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_000ba33e(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 local_18;
  int local_14;

  local_14 = 0x10250040;
  local_18 = 0x10250044;
  uVar1 = FUN_000ba304(&local_14);
  if (uVar1 == 0) {
    uVar1 = FUN_000ba304(&local_18);
    if (uVar1 == 0) {
      (*(code *)param_2[5])(param_1,local_14,param_3 & 0xff);
      (*(code *)param_2[5])(param_1,local_14 + 1,(param_3 & 0xffff) >> 8);
      (*(code *)param_2[5])(param_1,local_14 + 2,0x18);
      cVar2 = '2';
      do {
        uVar1 = (*(code *)*param_2)(param_1,local_14 + 2);
        cVar2 = cVar2 + -1;
        uVar1 = ((uVar1 ^ 0x10) & 0x1f) >> 4;
        if (cVar2 == '\0') {
          uVar1 = 0;
        }
      } while (uVar1 != 0);
      if (cVar2 == '\0') {
        (*(code *)param_2[0x1b])(param_1,0,1,"[ERR]sdio indir read\n");
      }
      uVar1 = (*(code *)*param_2)(param_1,local_18);
    }
    else {
      uVar1 = uVar1 & 0xff;
    }
  }
  else {
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}
