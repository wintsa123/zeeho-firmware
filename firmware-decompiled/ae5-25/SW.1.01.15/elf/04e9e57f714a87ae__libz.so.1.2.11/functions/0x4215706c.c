// 功能：实现 inflateInit2_：初始化、分配或创建对象并建立所需关联；调用 inflateReset2，操作全局量 LAB_4215b6f0_1，根据条件分支处理，读写参数对象字段。
// 名称：inflateInit2_
// 地址：0x4215706c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int inflateInit2_(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  code *pcVar5;

  if ((param_3 == (char *)0x0) || (param_4 != 0x38 || *param_3 != '1')) {
    iVar3 = -6;
  }
  else if (param_1 == 0) {
    iVar3 = -2;
  }
  else {
    pcVar5 = *(code **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (pcVar5 == (code *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0x4215b6e9;
      pcVar5 = FUN_4215b6e8 + 1;
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
    }
    puVar4 = *(undefined1 **)(param_1 + 0x24);
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &LAB_4215b6f0_1;
      *(undefined1 **)(param_1 + 0x24) = &LAB_4215b6f0_1;
    }
    piVar2 = (int *)(*pcVar5)(uVar1,1,0x1bd0,puVar4,param_4);
    if (piVar2 == (int *)0x0) {
      iVar3 = -4;
    }
    else {
      *(int **)(param_1 + 0x1c) = piVar2;
      *piVar2 = param_1;
      piVar2[1] = 0x3f34;
      piVar2[0xe] = 0;
      iVar3 = inflateReset2(param_1,param_2);
      if (iVar3 != 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),piVar2);
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
  }
  return iVar3;
}
