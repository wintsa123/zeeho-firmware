// 功能：实现 xmlSearchNs：查询、读取或获取所需数据；调用 xmlStrEqual、__xmlSimpleError、xmlStrdup、FUN_000472a4，使用字符串 "searching namespace"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：xmlSearchNs
// 地址：0x4ad7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlSearchNs(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  bool bVar7;

  if ((param_2 != 0) && (uVar4 = *(uint *)(param_2 + 4), uVar4 != 0x12)) {
    if (param_3 != 0) {
      iVar1 = xmlStrEqual(param_3,&DAT_000c5314);
      if (iVar1 != 0) {
        if (param_1 == 0) {
          if (*(int *)(param_2 + 4) == 1) {
            puVar6 = (undefined4 *)(*xmlMalloc)(0x18);
            if (puVar6 == (undefined4 *)0x0) {
              __xmlSimpleError(2,2,0,0,"searching namespace");
              return (undefined4 *)0x0;
            }
            *puVar6 = 0;
            puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            puVar6[4] = 0;
            puVar6[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar6[1] = 0x12;
            uVar3 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
            puVar6[2] = uVar3;
            uVar3 = xmlStrdup(&DAT_000c5314);
            *puVar6 = *(undefined4 *)(param_2 + 0x30);
            puVar6[3] = uVar3;
            *(undefined4 **)(param_2 + 0x30) = puVar6;
            return puVar6;
          }
          param_1 = *(int *)(param_2 + 0x20);
          if (param_1 == 0) {
            return (undefined4 *)0x0;
          }
        }
        if (*(undefined4 **)(param_1 + 0x34) == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)FUN_000472a4(param_1);
          return puVar6;
        }
        return *(undefined4 **)(param_1 + 0x34);
      }
      uVar4 = *(uint *)(param_2 + 4);
    }
    iVar1 = param_2;
    while( true ) {
      bVar7 = 0x10 < uVar4;
      if (uVar4 != 0x11) {
        bVar7 = uVar4 != 5;
      }
      if (!bVar7 || (uVar4 == 0x11 || uVar4 == 6)) break;
      if (uVar4 == 1) {
        for (piVar5 = *(int **)(iVar1 + 0x30); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          if (piVar5[3] == 0) {
            if (param_3 == 0) {
              iVar2 = piVar5[2];
joined_r0x0004add8:
              if (iVar2 != 0) {
                return piVar5;
              }
            }
          }
          else if ((param_3 != 0) && (piVar5[2] != 0)) {
            iVar2 = xmlStrEqual(piVar5[3],param_3);
            goto joined_r0x0004add8;
          }
        }
        if ((param_2 == iVar1) ||
           (puVar6 = *(undefined4 **)(iVar1 + 0x24), puVar6 == (undefined4 *)0x0))
        goto LAB_0004adb0;
        if (puVar6[3] == 0) {
          if ((param_3 == 0) && (puVar6[2] != 0)) {
            return puVar6;
          }
          goto LAB_0004adb0;
        }
        if ((param_3 == 0) || (puVar6[2] == 0)) goto LAB_0004adb0;
        iVar2 = xmlStrEqual(puVar6[3],param_3);
        if (iVar2 != 0) {
          return puVar6;
        }
        iVar1 = *(int *)(iVar1 + 0x14);
      }
      else {
LAB_0004adb0:
        iVar1 = *(int *)(iVar1 + 0x14);
      }
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      uVar4 = *(uint *)(iVar1 + 4);
    }
  }
  return (undefined4 *)0x0;
}
