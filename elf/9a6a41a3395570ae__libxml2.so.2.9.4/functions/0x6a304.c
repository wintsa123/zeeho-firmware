// 功能：实现 xmlXPathNodeSetAddUnique：设置、写入或发送数据；调用 FUN_00067294、FUN_00067610，使用字符串 "growing nodeset "，并访问全局量 LAB_0006a3a4，根据条件分支处理。
// 名称：xmlXPathNodeSetAddUnique
// 地址：0x6a304
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlXPathNodeSetAddUnique(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 == (undefined4 *)0x0 || param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
    param_1[2] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
LAB_0006a3a4:
      FUN_00067294("growing nodeset\n");
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar1 = 0;
    puVar1[1] = uVar2;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = uVar2;
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[8] = 0;
    puVar1[9] = uVar2;
    param_1[1] = 10;
    iVar4 = param_2[1];
    iVar3 = param_1[2];
    iVar5 = *param_1;
  }
  else {
    iVar5 = *param_1;
    if (iVar3 == iVar5) {
      if (9999999 < iVar3) {
        FUN_00067294("growing nodeset hit limit\n");
        return 0xffffffff;
      }
      iVar3 = (*xmlRealloc)(param_1[2],iVar5 << 3,0x2e8,xmlRealloc,param_4);
      if (iVar3 == 0) goto LAB_0006a3a4;
      iVar5 = *param_1;
      param_1[2] = iVar3;
      param_1[1] = param_1[1] << 1;
    }
    else {
      iVar3 = param_1[2];
    }
    iVar4 = param_2[1];
  }
  if (iVar4 == 0x12) {
    uVar2 = *param_2;
    *param_1 = iVar5 + 1;
    uVar2 = FUN_00067610(uVar2,param_2);
    *(undefined4 *)(iVar3 + iVar5 * 4) = uVar2;
    return 0;
  }
  *param_1 = iVar5 + 1;
  *(undefined4 **)(iVar3 + iVar5 * 4) = param_2;
  return 0;
}
