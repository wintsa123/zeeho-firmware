// 功能：实现 xmlCopyError：输出日志或调试信息；调用 xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlCopyError
// 地址：0x33820
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlCopyError(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  if (param_2 == (undefined4 *)0x0 || param_1 == (undefined4 *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar1 = xmlStrdup(param_1[2]);
    uVar2 = xmlStrdup(param_1[4]);
    uVar3 = xmlStrdup(param_1[6]);
    uVar4 = xmlStrdup(param_1[7]);
    uVar5 = xmlStrdup(param_1[8]);
    if (param_2[2] != 0) {
      (*xmlFree)(param_2[2]);
    }
    if (param_2[4] != 0) {
      (*xmlFree)();
    }
    if (param_2[6] != 0) {
      (*xmlFree)();
    }
    if (param_2[7] != 0) {
      (*xmlFree)();
    }
    if (param_2[8] != 0) {
      (*xmlFree)();
    }
    uVar9 = param_1[1];
    uVar6 = 0;
    uVar7 = param_1[0xc];
    uVar8 = param_1[3];
    *param_2 = *param_1;
    param_2[1] = uVar9;
    uVar9 = param_1[5];
    uVar10 = param_1[9];
    param_2[0xc] = uVar7;
    param_2[3] = uVar8;
    uVar7 = param_1[0xc];
    param_2[5] = uVar9;
    uVar8 = param_1[10];
    uVar9 = param_1[0xb];
    param_2[9] = uVar10;
    param_2[0xc] = uVar7;
    param_2[10] = uVar8;
    param_2[0xb] = uVar9;
    param_2[2] = uVar1;
    param_2[4] = uVar2;
    param_2[6] = uVar3;
    param_2[7] = uVar4;
    param_2[8] = uVar5;
  }
  return uVar6;
}
