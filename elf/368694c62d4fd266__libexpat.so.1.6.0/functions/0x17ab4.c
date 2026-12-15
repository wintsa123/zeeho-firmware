// 功能：实现 XML_ParseBuffer：解析输入并执行相应处理流程；调用 FUN_00016ea0，操作全局量 LAB_00012460_1，根据条件分支处理，读写参数对象字段。
// 名称：XML_ParseBuffer
// 地址：0x17ab4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_ParseBuffer(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x1e0);
  if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
    return 0;
  }
  if (((iVar1 == 0) && (*(int *)(param_1 + 0x1dc) == 0)) && (iVar1 = FUN_00016ea0(), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x11c) = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    iVar1 = *(int *)(param_1 + 0x1c) + param_2;
    *(char *)(param_1 + 0x1e4) = (char)param_3;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_2;
    *(int *)(param_1 + 0x28) = iVar1;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1e0) = 1;
    iVar1 = (**(code **)(param_1 + 0x118))
                      (param_1,*(undefined4 *)(param_1 + 0x18),iVar1,param_1 + 0x18);
    *(int *)(param_1 + 0x11c) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
      *(undefined1 **)(param_1 + 0x118) = &LAB_00012460_1;
      return 0;
    }
    if (*(uint *)(param_1 + 0x1e0) < 2) {
      if (param_3 != 0) {
        *(undefined4 *)(param_1 + 0x1e0) = 2;
        return 1;
      }
    }
    else if (*(uint *)(param_1 + 0x1e0) == 3) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
              (*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),
               *(undefined4 *)(param_1 + 0x18),param_1 + 0x198);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar2;
}
