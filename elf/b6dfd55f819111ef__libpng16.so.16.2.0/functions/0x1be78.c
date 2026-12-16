// 功能：实现 png_set_background_fixed：设置、写入或发送数据；调用 FUN_0001bd28、png_warning，使用字符串 "Application must supply a known background ga…"，根据条件分支处理，读写参数对象字段。
// 名称：png_set_background_fixed
// 地址：0x1be78
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_background_fixed
               (int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar2 = FUN_0001bd28(param_1,0);
  if ((iVar2 != 0) && (param_2 != (undefined4 *)0x0)) {
    if (param_3 == 0) {
      png_warning(param_1,"Application must supply a known background gamma");
      return;
    }
    uVar3 = *param_2;
    uVar4 = param_2[1];
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
    uVar1 = *(undefined2 *)(param_2 + 2);
    *(undefined4 *)(param_1 + 0x2b0) = uVar3;
    *(undefined4 *)(param_1 + 0x2b4) = uVar4;
    *(undefined2 *)(param_1 + 0x2b8) = uVar1;
    *(undefined4 *)(param_1 + 0x2ac) = param_5;
    *(char *)(param_1 + 0x2aa) = (char)param_3;
    if (param_4 == 0) {
      uVar5 = *(uint *)(param_1 + 0x1c4) & 0xff7ffeff | 0x40080;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x1c4) & 0xff7fffff | 0x40180;
    }
    *(uint *)(param_1 + 0x1c4) = uVar5;
  }
  return;
}
