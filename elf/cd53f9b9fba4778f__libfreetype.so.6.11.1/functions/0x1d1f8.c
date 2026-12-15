// 功能：实现 FT_Remove_Module：清理、释放相关资源或注销对象；调用 FT_List_Find、FT_List_Remove、ft_mem_free、FT_Lookup_Renderer、FT_List_Finalize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Remove_Module
// 地址：0x1d1f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Remove_Module(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)(param_1 + 0x14U) + *(int *)(param_1 + 0x10);
    piVar6 = (int *)(param_1 + 0x14U);
    while (piVar4 = piVar6, piVar4 < piVar1) {
      piVar6 = piVar4 + 1;
      if ((undefined4 *)*piVar4 == param_2) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        for (; piVar4 < piVar1 + -1; piVar4 = piVar4 + 1) {
          *piVar4 = piVar4[1];
        }
        puVar5 = (undefined4 *)param_2[1];
        uVar7 = param_2[2];
        piVar6 = (int *)*param_2;
        piVar1[-1] = 0;
        if ((puVar5 != (undefined4 *)0x0) && (param_2 == (undefined4 *)puVar5[0x28])) {
          puVar5[0x28] = 0;
        }
        iVar2 = *piVar6;
        if (iVar2 << 0x1e < 0) {
          uVar8 = *puVar5;
          iVar2 = FT_List_Find(puVar5 + 0x25,param_2);
          if (iVar2 == 0) {
            iVar2 = *(int *)*param_2;
          }
          else {
            if ((*(int *)(param_2[3] + 0x24) == 0x6f75746c) && (param_2[0xd] != 0)) {
              (**(code **)(*(int *)(param_2[3] + 0x38) + 0x14))();
            }
            FT_List_Remove(puVar5 + 0x25,iVar2);
            ft_mem_free(uVar8,iVar2);
            uVar8 = FT_Lookup_Renderer(puVar5,0x6f75746c,0);
            iVar2 = *(int *)*param_2;
            puVar5[0x27] = uVar8;
          }
        }
        if ((iVar2 << 0x1f < 0) &&
           (FT_List_Finalize(param_2 + 4,0x1c59d,param_2[2],param_2), -1 < *(int *)*param_2 << 0x16)
           ) {
          FT_GlyphLoader_Done(param_2[6]);
        }
        pcVar3 = (code *)piVar6[7];
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(param_2);
        }
        ft_mem_free(uVar7,param_2);
        return 0;
      }
    }
  }
  return 0x22;
}
