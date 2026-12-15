// 功能：QCA6125 补丁 0x38efa，检查第二参数非空及 +0xce 的状态，依据输入类型选择附加分支和 0x14f7c 槽的调用参数。
// 名称：FUN_000fe57a
// 地址：0xfe57a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x38efa 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fe57a(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iStack_20;
  int iStack_1c;

  iStack_20 = param_2;
  iStack_1c = param_3;
  if (param_2 == 0) {
    (*(code *)*_DAT_0003917c)(0,0x17b,1,0x85);
    func_0x000553f8();
  }
  if (*(char *)(param_2 + 0xce) == '\0') {
    if (param_1 == 0x56) {
      if (*(char *)((uint)*(byte *)(param_2 + 0x1f2) * 0x50 + _DAT_000391a4 + 0x43) == '\x01') {
        (*(code *)*_DAT_00039198)(4,param_2,&iStack_20,0,0,&iStack_20);
      }
      else {
        (*(code *)*_DAT_00039198)(3,param_2,&iStack_20,0);
      }
    }
  }
  else {
    if (*(char *)(param_2 + 0xce) != '\x04') {
      uVar1 = func_0x00055c98(param_1,param_2,param_3);
      return uVar1;
    }
    if (param_1 != 0x59) {
      if (0x59 < param_1) {
        if (param_1 == 0x5c) {
          (*(code *)*_DAT_0003919c)(0x5c);
          return 0;
        }
        if (param_1 != 0x5d) {
          return 0;
        }
        if (param_3 == 0) {
          return 0;
        }
        *(undefined1 *)(param_2 + 0x293) = 0;
        (*(code *)*_DAT_000391a0)(param_3);
        return 0;
      }
      if (param_1 == 0x4c) {
        iStack_1c = param_2 + 0xcc;
      }
      else {
        if (param_1 == 0x57) {
          return 0;
        }
        if (param_1 != 0x58) {
          return 0;
        }
      }
    }
    (*(code *)*_DAT_00039198)(1,param_2,&iStack_20,0,0,&iStack_20);
  }
  return 0;
}
