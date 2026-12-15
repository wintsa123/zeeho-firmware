// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001217a、FUN_000121f0、LZCOUNT、FUN_000122a4、memmove，操作全局量 LAB_0001244c、LAB_000124ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012352
// 地址：0x12352
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00012352(int param_1)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  double *__src;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int local_34 [2];

  if (*(char *)(param_1 + 0x19) != '\0') {
    *(undefined1 *)(param_1 + 0x19) = 0;
    FUN_0001217a(local_34,param_1);
    FUN_000121f0(local_34);
    __src = (double *)(local_34[0] + *(int *)(local_34[0] + 0xc));
    FUN_000121f0(local_34);
    pdVar7 = (double *)
             (local_34[0] + *(int *)(local_34[0] + 0xc) + (*(int *)(param_1 + 0x10) / 2) * 8);
    FUN_000121f0(local_34);
    pdVar5 = (double *)(local_34[0] + *(int *)(local_34[0] + 0xc) + *(int *)(local_34[0] + 4) * 8);
    if ((__src != pdVar5) && (pdVar7 != pdVar5)) {
      iVar3 = (0x1f - LZCOUNT((int)pdVar5 - (int)__src >> 3)) * 2;
      while( true ) {
        pdVar6 = pdVar5;
        if ((int)pdVar6 - (int)__src < 0x19) break;
        if (iVar3 == 0) {
          pdVar5 = pdVar7 + 1;
          iVar3 = (int)pdVar5 - (int)__src >> 3;
          if (8 < (int)pdVar5 - (int)__src) {
            iVar8 = (iVar3 + -2) / 2;
            pdVar2 = __src + iVar8 + 1;
            while( true ) {
              pdVar2 = pdVar2 + -1;
              FUN_000122a4(SUB84(*pdVar2,0),__src,iVar8,iVar3,0);
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
            }
          }
          for (; dVar10 = *__src, pdVar5 < pdVar6; pdVar5 = pdVar5 + 1) {
            if (*pdVar5 < dVar10) {
              *pdVar5 = dVar10;
              FUN_000122a4(__src,0,iVar3,0);
            }
          }
          uVar4 = *(undefined4 *)((int)pdVar7 + 4);
          *(undefined4 *)__src = *(undefined4 *)pdVar7;
          *(undefined4 *)((int)__src + 4) = uVar4;
          *pdVar7 = dVar10;
          goto LAB_0001244c;
        }
        dVar12 = __src[1];
        uVar4 = *(undefined4 *)__src;
        uVar9 = *(undefined4 *)((int)__src + 4);
        iVar3 = iVar3 + -1;
        pdVar5 = __src + ((int)pdVar6 - (int)__src >> 4);
        dVar10 = pdVar6[-1];
        dVar11 = *pdVar5;
        if (dVar11 <= dVar12) {
          if (dVar10 <= dVar12) {
            if (dVar11 < dVar10) goto LAB_000124ac;
            goto LAB_00012498;
          }
LAB_000124c0:
          *__src = dVar12;
          *(undefined4 *)(__src + 1) = uVar4;
          *(undefined4 *)((int)__src + 0xc) = uVar9;
        }
        else if (dVar10 <= dVar11) {
          if (dVar10 <= dVar12) goto LAB_000124c0;
LAB_000124ac:
          *__src = dVar10;
          *(undefined4 *)(pdVar6 + -1) = uVar4;
          *(undefined4 *)((int)pdVar6 + -4) = uVar9;
        }
        else {
LAB_00012498:
          *__src = dVar11;
          *(undefined4 *)pdVar5 = uVar4;
          *(undefined4 *)((int)pdVar5 + 4) = uVar9;
        }
        pdVar2 = pdVar6;
        pdVar5 = __src;
        while( true ) {
          do {
            pdVar5 = pdVar5 + 1;
            dVar10 = *pdVar5;
          } while (dVar10 < *__src);
          do {
            pdVar1 = pdVar2 + -1;
            pdVar2 = pdVar2 + -1;
          } while (*__src < *pdVar1);
          if (pdVar2 <= pdVar5) break;
          *pdVar5 = *pdVar1;
          *pdVar2 = dVar10;
        }
        if (pdVar5 <= pdVar7) {
          __src = pdVar5;
          pdVar5 = pdVar6;
        }
      }
      pdVar5 = __src;
      if (pdVar6 != __src) {
        while (pdVar5 = pdVar5 + 1, pdVar6 != pdVar5) {
          dVar10 = *pdVar5;
          pdVar2 = pdVar5;
          if (*__src <= dVar10) {
            while( true ) {
              dVar11 = pdVar2[-1];
              if (dVar11 <= dVar10) break;
              *pdVar2 = dVar11;
              pdVar2 = pdVar2 + -1;
            }
            *pdVar2 = dVar10;
          }
          else {
            if (__src != pdVar5) {
              memmove(__src + 1,__src,(int)pdVar5 - (int)__src);
            }
            *__src = dVar10;
          }
        }
      }
    }
LAB_0001244c:
    uVar4 = *(undefined4 *)((int)pdVar7 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)pdVar7;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    FUN_00011fd2(local_34);
  }
  return (int)*(undefined8 *)(param_1 + 8);
}
