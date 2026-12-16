// 功能：实现 __strcpy_small：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段。
// 名称：__strcpy_small
// 地址：0x41dcf2c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 *
__strcpy_small(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined2 param_8,
              undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
              undefined4 param_13)

{
  undefined2 local_10;
  undefined1 local_e;

  switch(param_13) {
  case 1:
    *(undefined1 *)param_1 = 0;
    return param_1;
  case 2:
    *(undefined2 *)param_1 = param_2;
    return param_1;
  case 3:
    local_10 = (undefined2)param_3;
    local_e = (undefined1)((uint)param_3 >> 0x10);
    *(undefined2 *)param_1 = local_10;
    *(undefined1 *)((int)param_1 + 2) = local_e;
    return param_1;
  case 4:
    *param_1 = param_4;
    return param_1;
  case 5:
    *param_1 = param_5;
    *(undefined1 *)(param_1 + 1) = param_6;
    return param_1;
  case 6:
    *param_1 = param_7;
    *(undefined2 *)(param_1 + 1) = param_8;
    return param_1;
  case 7:
    *param_1 = param_9;
    *(undefined2 *)(param_1 + 1) = (undefined2)param_10;
    *(undefined1 *)((int)param_1 + 6) = param_10._2_1_;
    return param_1;
  case 8:
    *param_1 = param_11;
    param_1[1] = param_12;
  }
  return param_1;
}
