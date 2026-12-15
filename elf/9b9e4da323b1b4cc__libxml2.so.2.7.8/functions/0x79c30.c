// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079a40，使用字符串 "list type has no item-type assigned"，并访问全局量 LAB_00079c5c，根据条件分支处理。
// 名称：FUN_00079c30
// 地址：0x79c30
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00079c30(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;

  if ((*param_2 == 4) && (uVar4 = param_2[0xc], -1 < (int)(uVar4 << 2))) {
    param_2[0xc] = uVar4 | 0x20000000;
    if ((int)(uVar4 << 0x19) < 0) {
      if (param_2[7] == 0) {
        pcVar3 = "list type has no item-type assigned";
        goto LAB_00079c5c;
      }
    }
    else if ((int)(uVar4 << 0x18) < 0) {
      if (param_2[0x17] == 0) {
        pcVar3 = "union type has no member-types assigned";
LAB_00079c5c:
        FUN_00079a40(param_1,"xmlSchemaFixupSimpleTypeStageOne",pcVar3);
        return 0xffffffff;
      }
    }
    else {
      piVar2 = (int *)param_2[0x10];
      if (piVar2 == (int *)0x0) {
        pcVar3 = "type has no base-type assigned";
        goto LAB_00079c5c;
      }
      if (((*piVar2 != 1) && (-1 < piVar2[0xc] << 2)) && (iVar1 = FUN_00079c30(), iVar1 == -1)) {
        return 0xffffffff;
      }
      uVar4 = *(uint *)(param_2[0x10] + 0x30);
      if ((uVar4 & 0x100) == 0) {
        if ((uVar4 & 0x40) == 0) {
          if ((int)(uVar4 << 0x18) < 0) {
            param_2[0xc] = param_2[0xc] | 0x80;
            return 0;
          }
        }
        else {
          param_2[0xc] = param_2[0xc] | 0x40;
          param_2[7] = *(int *)(param_2[0x10] + 0x1c);
        }
      }
      else {
        param_2[0xc] = param_2[0xc] | 0x100;
      }
    }
  }
  return 0;
}
