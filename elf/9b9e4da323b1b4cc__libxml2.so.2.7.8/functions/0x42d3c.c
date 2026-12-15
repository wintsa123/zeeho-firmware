// 功能：实现 xmlGetNsList：查询、读取或获取所需数据；调用 xmlStrEqual、FUN_00040268，使用字符串 "getting namespace list"，并访问全局量 LAB_00042d78，根据条件分支处理。
// 名称：xmlGetNsList
// 地址：0x42d3c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlGetNsList(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar3 = 0;
  iVar5 = 10;
  iVar2 = 0;
  do {
    if (param_2 == 0) {
      return iVar2;
    }
    if (*(int *)(param_2 + 4) == 1) {
      for (piVar4 = *(int **)(param_2 + 0x30); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (iVar2 == 0) {
          iVar2 = (*xmlMalloc)((iVar5 + 1) * 4);
          if (iVar2 == 0) goto LAB_00042d78;
          *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
          param_3 = extraout_r2;
        }
        for (iVar6 = 0; iVar3 != iVar6; iVar6 = iVar6 + 1) {
          if ((piVar4[3] == *(int *)(*(int *)(iVar2 + iVar6 * 4) + 0xc)) ||
             (iVar1 = xmlStrEqual(), param_3 = extraout_r2_01, iVar1 != 0)) goto LAB_00042dc2;
        }
        if (iVar5 <= iVar3) {
          iVar5 = iVar5 * 2;
          iVar2 = (*xmlRealloc)(iVar2,(iVar5 + 1) * 4,param_3,xmlRealloc,param_4);
          param_3 = extraout_r2_00;
          if (iVar2 == 0) {
LAB_00042d78:
            FUN_00040268("getting namespace list");
            return 0;
          }
        }
        iVar6 = iVar3 * 4;
        *(int **)(iVar2 + iVar3 * 4) = piVar4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + iVar6 + 4) = 0;
LAB_00042dc2:
      }
    }
    param_2 = *(int *)(param_2 + 0x14);
  } while( true );
}
