// 功能：实现 curl_multi_fdset：处理相关业务逻辑；调用 FUN_00038c84，操作全局量 LAB_0003948e、LAB_0003949c，根据条件分支处理，包含循环遍历。
// 名称：curl_multi_fdset
// 地址：0x3941c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_multi_fdset(int *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_3c [6];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 == 0xbab1e) {
    if ((int)((uint)*(byte *)((int)param_1 + 0xe1) << 0x1d) < 0) {
      uVar1 = 8;
    }
    else {
      iVar9 = param_1[1];
      if (iVar9 == 0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = 0xffffffff;
        do {
          iVar2 = FUN_00038c84(iVar9,local_3c);
          uVar5 = 0;
          puVar6 = local_3c;
          do {
            if ((iVar2 >> (uVar5 & 0xff)) << 0x1f < 0) {
              uVar4 = *puVar6;
              if ((int)uVar4 < 0) break;
              if ((int)uVar4 < 0x400) {
                iVar3 = (int)uVar4 >> 5;
                uVar7 = uVar4 & 0x1f;
                *(uint *)(param_2 + iVar3 * 4) = *(uint *)(param_2 + iVar3 * 4) | 1 << uVar7;
                if ((iVar2 >> (uVar5 + 0x10 & 0xff) & 1U) != 0) goto LAB_0003948e;
                goto LAB_0003949c;
              }
            }
            else {
              if ((-1 < (iVar2 >> (uVar5 + 0x10 & 0xff)) << 0x1f) ||
                 (uVar4 = *puVar6, (int)uVar4 < 0)) break;
              if ((int)uVar4 < 0x400) {
                iVar3 = (int)uVar4 >> 5;
                uVar7 = uVar4 & 0x1f;
LAB_0003948e:
                *(uint *)(param_3 + iVar3 * 4) = 1 << uVar7 | *(uint *)(param_3 + iVar3 * 4);
LAB_0003949c:
                if ((int)uVar8 < (int)uVar4) {
                  uVar8 = uVar4;
                }
              }
            }
            uVar5 = uVar5 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar5 != 5);
          iVar9 = *(int *)(iVar9 + 4);
        } while (iVar9 != 0);
      }
      uVar1 = 0;
      *param_5 = uVar8;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
