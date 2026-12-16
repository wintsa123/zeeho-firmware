// 功能：实现 png_set_background_fixed：设置、写入或发送数据；调用 FUN_4205d740、png_warning，使用字符串 "Application must supply a known background ga…"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_background_fixed
// 地址：0x4205d8b8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_background_fixed
               (int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = FUN_4205d740(param_1,0);
  if (iVar2 != 0 && param_2 != (undefined4 *)0x0) {
    if (param_3 == 0) {
      png_warning(param_1,"Application must supply a known background gamma");
      return;
    }
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar1 = *(undefined2 *)(param_2 + 2);
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    *(undefined4 *)(param_1 + 0x2ac) = uVar3;
    *(undefined4 *)(param_1 + 0x2b0) = uVar4;
    *(undefined2 *)(param_1 + 0x2b4) = uVar1;
    *(undefined4 *)(param_1 + 0x2a8) = param_5;
    *(char *)(param_1 + 0x2a4) = (char)param_3;
    if (param_4 == 0) {
      *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7ffeff | 0x40080;
      return;
    }
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & 0xff7fffff | 0x40180;
  }
  return;
}
