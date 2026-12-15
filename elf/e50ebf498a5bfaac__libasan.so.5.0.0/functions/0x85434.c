// 功能：实现 __sprintf_chk：处理相关业务逻辑；调用 FUN_000d9ddc、vsprintf，操作全局量 DAT_0015ea00、DAT_0015b3bc，根据条件分支处理。
// 名称：__sprintf_chk
// 地址：0x85434
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sprintf_chk(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                  undefined1 param_5)

{
  undefined1 uStack00000000;

  if (DAT_0015ea00 != '\0') {
    (*DAT_0015b3bc)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  vsprintf(param_1,param_4,&param_5);
  return;
}
