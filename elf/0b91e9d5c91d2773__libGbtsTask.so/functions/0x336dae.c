// 功能：内嵌驱动 0x15890，把数值波特率转换成终端速率码，供串口打开流程使用。
// 名称：FUN_00336dae
// 地址：0x336dae
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x25890。
undefined1 * FUN_00336dae(code *param_1)

{
  if (param_1 == (code *)&DAT_00070800) {
    return (undefined1 *)0x1004;
  }
  if (&DAT_00070800 < param_1) {
    if (param_1 == (code *)0x16e360) {
      return (undefined1 *)0x100a;
    }
    if (param_1 < (code *)0x16e361) {
      if (param_1 == (code *)&DAT_000e1000) {
        return (undefined1 *)0x1007;
      }
      if (&DAT_000e1000 < param_1) {
        if (param_1 == FUN_000f423e + 2) {
          return (undefined1 *)0x1008;
        }
        if (param_1 == (code *)0x119400) {
          return (undefined1 *)0x1009;
        }
      }
      else {
        if (param_1 == (code *)&DAT_0007a120) {
          return (undefined1 *)0x1005;
        }
        if (param_1 == (code *)&DAT_0008ca00) {
          return (undefined1 *)0x1006;
        }
      }
    }
    else {
      if (param_1 == (code *)0x2dc6c0) {
        return (undefined1 *)0x100d;
      }
      if (param_1 < (code *)0x2dc6c1) {
        if (param_1 == (code *)0x1e8480) {
          return (undefined1 *)0x100b;
        }
        if (param_1 == (code *)0x2625a0) {
          return &DAT_0000100c;
        }
      }
      else {
        if (param_1 == (code *)0x3567e0) {
          return (undefined1 *)0x100e;
        }
        if (param_1 == (code *)0x3d0900) {
          return (undefined1 *)0x100f;
        }
      }
    }
  }
  else {
    if (param_1 == (code *)0x2580) {
      return (undefined1 *)0xd;
    }
    if (param_1 < (code *)0x2581) {
      if (param_1 == (code *)0x4b0) {
        return (undefined1 *)0x9;
      }
      if (param_1 < (code *)0x4b1) {
        if (param_1 == (code *)0x6e) {
          return (undefined1 *)0x3;
        }
        if (param_1 == (code *)0x12c) {
          return (undefined1 *)0x7;
        }
      }
      else {
        if (param_1 == (code *)0x960) {
          return (undefined1 *)0xb;
        }
        if (param_1 == (code *)0x12c0) {
          return (undefined1 *)0xc;
        }
      }
    }
    else {
      if (param_1 == (code *)0xe100) {
        return (undefined1 *)0x1001;
      }
      if (param_1 < (code *)0xe101) {
        if (param_1 == (code *)0x4b00) {
          return (undefined1 *)0xe;
        }
        if (param_1 == (code *)0x9600) {
          return (undefined1 *)0xf;
        }
      }
      else {
        if (param_1 == (code *)0x1c200) {
          return (undefined1 *)0x1002;
        }
        if (param_1 == (code *)&DAT_00038400) {
          return (undefined1 *)0x1003;
        }
      }
    }
  }
  return (undefined1 *)0x0;
}
