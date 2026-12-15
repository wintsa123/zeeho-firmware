// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008dcbc，使用字符串 "xmlSchemaFixupSimpleTypeStageOne"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008ded4
// 地址：0x8ded4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ded4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  if (*param_2 == 4) {
    uVar3 = param_2[0xc];
    iVar2 = uVar3 << 2;
    if (-1 < iVar2) {
      param_2[0xc] = uVar3 | 0x20000000;
      if ((int)(uVar3 << 0x19) < 0) {
        if (param_2[7] != 0) {
          return 0;
        }
        if (param_1 != 0) {
          FUN_0008dcbc(param_1,"xmlSchemaFixupSimpleTypeStageOne",
                       "list type has no item-type assigned",iVar2,param_4);
          return 0xffffffff;
        }
      }
      else if ((uVar3 & 0x80) == 0) {
        piVar1 = (int *)param_2[0x10];
        if (piVar1 != (int *)0x0) {
          uVar3 = piVar1[0xc];
          if ((*piVar1 != 1) && (-1 < (int)(uVar3 << 2))) {
            iVar2 = FUN_0008ded4();
            if (iVar2 == -1) {
              return 0xffffffff;
            }
            piVar1 = (int *)param_2[0x10];
            uVar3 = piVar1[0xc];
          }
          if ((uVar3 & 0x100) != 0) {
            param_2[0xc] = param_2[0xc] | 0x100;
            return 0;
          }
          if ((uVar3 & 0x40) != 0) {
            param_2[7] = piVar1[7];
            param_2[0xc] = param_2[0xc] | 0x40;
            return 0;
          }
          if ((int)(uVar3 << 0x18) < 0) {
            param_2[0xc] = param_2[0xc] | 0x80;
            return 0;
          }
          return 0;
        }
        if (param_1 != 0) {
          FUN_0008dcbc(param_1,"xmlSchemaFixupSimpleTypeStageOne","type has no base-type assigned",
                       iVar2,param_4);
          return 0xffffffff;
        }
      }
      else {
        if (param_2[0x17] != 0) {
          return 0;
        }
        if (param_1 != 0) {
          FUN_0008dcbc(param_1,"xmlSchemaFixupSimpleTypeStageOne",
                       "union type has no member-types assigned",iVar2,param_4);
          return 0xffffffff;
        }
      }
      return 0xffffffff;
    }
  }
  return 0;
}
