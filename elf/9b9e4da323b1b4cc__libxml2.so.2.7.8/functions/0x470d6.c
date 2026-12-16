// 功能：实现 xmlHashScanFull：解析输入并执行相应处理流程；操作全局量 LAB_00047100，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlHashScanFull
// 地址：0x470d6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashScanFull(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (((param_1 != (int *)0x0) && (param_2 != (code *)0x0)) && (*param_1 != 0)) {
    for (iVar4 = 0; iVar4 < param_1[1]; iVar4 = iVar4 + 1) {
      piVar2 = (int *)(*param_1 + iVar4 * 0x18);
      if (piVar2[5] != 0) {
LAB_00047100:
        do {
          piVar3 = (int *)*piVar2;
          if (piVar2[4] != 0) {
            iVar5 = param_1[2];
            (*param_2)(piVar2[4],param_3,piVar2[1],piVar2[2],piVar2[3]);
            if ((iVar5 != param_1[2]) && (piVar2 == (int *)(*param_1 + iVar4 * 0x18))) {
              piVar1 = piVar2;
              if (piVar2[5] == 0) {
                piVar1 = (int *)0x0;
              }
              if (piVar3 != (int *)*piVar2) goto LAB_00047100;
              piVar3 = piVar1;
            }
          }
          piVar2 = piVar3;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  return;
}
