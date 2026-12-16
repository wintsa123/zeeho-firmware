// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e5a00、DAT_000e5a0c，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0009eeac
// 地址：0x9eeac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined ** FUN_0009eeac(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  if (param_1 < 0x2b) {
    switch(param_1) {
    case 2:
    case 5:
    case 0x1d:
      if (param_5 << 0x1f < 0) {
        return (undefined **)&DAT_000e5a00;
      }
      if (param_3 == 1) {
        return (undefined **)&DAT_000e5a0c;
      }
      return &PTR_DAT_000e5a18;
    case 0x11:
    case 0x17:
      if (param_3 == 1) {
        if (param_2 == 0) {
          return (undefined **)&DAT_000e5a24;
        }
        return (undefined **)&DAT_000e5a30;
      }
      if (param_2 == 0) {
        return &PTR_DAT_000e5a3c;
      }
      return &PTR_DAT_000e5a48;
    case 0x14:
      if (param_3 == 1) {
        if (param_2 < 1) {
          return (undefined **)&DAT_000e5a78;
        }
        return (undefined **)&DAT_000e5a84;
      }
      if (param_2 < 1) {
        return (undefined **)&DAT_000e5a90;
      }
      return (undefined **)&DAT_000e5aa8;
    case 0x27:
      if (param_3 == 1) {
        return (undefined **)&DAT_000e5ab4;
      }
      if (param_2 < 1) {
        return (undefined **)&DAT_000e5ac0;
      }
      return (undefined **)&DAT_000e5a9c;
    case 0x2a:
      if (param_5 << 0x1a < 0) {
        return (undefined **)&DAT_000e5a54;
      }
      if (param_3 == 1) {
        return &PTR_DAT_000e5a60;
      }
      return &PTR_DAT_000e5a6c;
    }
  }
  else if (param_1 - 0x8fU < 4) {
    if (param_3 == 1) {
      return (undefined **)&DAT_000e5acc;
    }
    return (undefined **)&DAT_000e5ad8;
  }
  return (undefined **)0x0;
}
