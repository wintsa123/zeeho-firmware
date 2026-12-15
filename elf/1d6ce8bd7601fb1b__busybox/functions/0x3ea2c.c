// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_0008b8ec，使用字符串 "pages"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0003ea2c
// 地址：0x3ea2c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003ea2c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;

  DAT_000d9228 = DAT_000d9228 & 0xfff8ffff | 0x10000;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    if (cVar1 == '=') {
      param_1 = param_1 + 1;
    }
    puVar2 = (undefined1 *)FUN_0008b878(param_1,0x2c,param_3,cVar1,param_4);
    *puVar2 = 0;
    iVar3 = FUN_0008b8ec(param_1,&DAT_000abafe);
    if (iVar3 == 0) {
      DAT_000d9228 = DAT_000d9228 | 0x20000;
    }
    iVar3 = FUN_0008b8ec(param_1,"pages");
    if (iVar3 == 0) {
      DAT_000d9228 = DAT_000d9228 | 0x40000;
    }
  }
  return;
}
