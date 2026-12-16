// 功能：实现 direct_map_insert：设置、写入或发送数据；调用 direct_calloc、direct_messages_warn、FUN_00020984、direct_free、direct_messages_bug，使用字符串 "resize_map"，并访问全局量 LAB_0001978a，根据条件分支处理。
// 名称：direct_map_insert
// 地址：0x19684
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_map_insert(int param_1,undefined4 param_2,int param_3)

{
  size_t __nmemb;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int extraout_r1;
  size_t extraout_r1_00;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *__ptr;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  if (*(uint *)(param_1 + 4) >> 2 < (uint)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc))) {
    __nmemb = *(uint *)(param_1 + 4) * 3;
    puVar3 = direct_calloc(__nmemb,8);
    if (puVar3 == (undefined4 *)0x0) {
      direct_messages_warn("resize_map","map.c",0x72,"out of memory");
    }
    else {
      iVar8 = *(int *)(param_1 + 4);
      if (iVar8 == 0) {
        __ptr = *(undefined4 **)(param_1 + 0x10);
      }
      else {
        __ptr = *(undefined4 **)(param_1 + 0x10);
        puVar10 = __ptr;
        do {
          while (0xfffffffc < puVar10[1] - 1 && puVar10[1] != -2) {
            puVar10 = puVar10 + 2;
            if (puVar10 == __ptr + iVar8 * 2) goto LAB_0001978a;
          }
          FUN_00020984(*puVar10,__nmemb);
          puVar11 = puVar3 + extraout_r1_00 * 2;
          sVar5 = extraout_r1_00;
          if (puVar11[1] - 1 < 0xfffffffd || puVar11[1] == -2) {
            do {
              sVar5 = sVar5 + 1;
              puVar11 = puVar3 + sVar5 * 2;
              if (__nmemb == sVar5) {
                sVar5 = 0;
                puVar11 = puVar3;
              }
            } while (puVar11[1] - 1 < 0xfffffffd || puVar11[1] == -2);
          }
          uVar4 = *puVar10;
          uVar6 = puVar10[1];
          puVar10 = puVar10 + 2;
          *puVar11 = uVar4;
          puVar11[1] = uVar6;
        } while (puVar10 != __ptr + iVar8 * 2);
      }
LAB_0001978a:
      direct_free(__ptr);
      *(size_t *)(param_1 + 4) = __nmemb;
      *(undefined4 **)(param_1 + 0x10) = puVar3;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  iVar1 = (**(code **)(param_1 + 0x18))(param_1,param_2,*(undefined4 *)(param_1 + 0x1c));
  FUN_00020984(iVar1,*(undefined4 *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 0x10);
  piVar9 = (int *)(iVar2 + extraout_r1 * 8);
  iVar7 = piVar9[1];
  iVar8 = extraout_r1;
  if (iVar7 - 1U < 0xfffffffd || iVar7 == -2) {
    do {
      if (*piVar9 == iVar1) {
        iVar2 = (**(code **)(param_1 + 0x14))(param_1,param_2,iVar7,*(undefined4 *)(param_1 + 0x1c))
        ;
        if (iVar2 != 0) {
          if (piVar9[1] == param_3) {
            return 0x192fa3b8;
          }
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3ab;
          }
          direct_messages_bug("direct_map_insert","map.c",0xe8,
                              "different object with matching key already exists");
          return 0x192fa3ab;
        }
        iVar2 = *(int *)(param_1 + 0x10);
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar8 * 8;
      if (iVar8 == *(int *)(param_1 + 4)) {
        iVar7 = 0;
        iVar8 = iVar7;
      }
      piVar9 = (int *)(iVar7 + iVar2);
      iVar7 = piVar9[1];
    } while (iVar7 - 1U < 0xfffffffd || iVar7 == -2);
  }
  if (iVar7 == -1) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  iVar8 = *(int *)(param_1 + 8);
  *piVar9 = iVar1;
  piVar9[1] = param_3;
  *(int *)(param_1 + 8) = iVar8 + 1;
  return 0;
}
