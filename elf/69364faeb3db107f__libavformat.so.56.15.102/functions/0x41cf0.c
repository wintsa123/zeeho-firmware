// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_rescale_rnd、SBORROW4、VectorAdd、ffurl_close、av_free_packet，操作全局量 LAB_00041e3e、LAB_00041f4a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041cf0
// 地址：0x41cf0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00041cf0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 local_40;
  undefined4 local_34;

  iVar10 = *(int *)(param_1 + 0xc);
  if (((param_5 & 2) == 0) &&
     ((iVar6 = **(int **)(**(int **)(iVar10 + 4) + 8), *(int *)(iVar6 + 0x10f4) != 0 ||
      (*(int *)(iVar6 + 0x10f8) == 1)))) {
    local_40 = *(longlong *)(iVar10 + 0x20);
    if (*(int *)(iVar10 + 0x24) == -0x80000000 && *(int *)(iVar10 + 0x20) == 0) {
      local_40 = 0;
    }
    iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4) + 0x2c);
    lVar14 = av_rescale_rnd(param_3,param_4,1000000,0,iVar6,iVar6 >> 0x1f,3 - (param_5 & 1));
    iVar6 = (int)((ulonglong)lVar14 >> 0x20);
    uVar1 = (uint)lVar14;
    uVar2 = *(uint *)(param_1 + 0x428);
    iVar3 = *(int *)(param_1 + 0x42c);
    if (((iVar3 < (int)(uint)(uVar2 == 0)) ||
        (iVar4 = (int)((ulonglong)(lVar14 - local_40) >> 0x20),
        bVar12 = uVar2 < (uint)(lVar14 - local_40),
        (int)((iVar3 - iVar4) - (uint)bVar12) < 0 ==
        (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar12)))) &&
       (0 < *(int *)(iVar10 + 8))) {
      iVar3 = *(int *)(iVar10 + 0xc);
      iVar4 = 0;
      piVar7 = (int *)(iVar3 + -4);
      do {
        piVar7 = piVar7 + 1;
        iVar5 = *piVar7;
        iVar4 = iVar4 + 1;
        uVar2 = param_2 - *(int *)(iVar5 + 0x10f0);
        if ((*(int *)(iVar5 + 0x10f0) <= param_2) &&
           (uVar2 < *(uint *)(*(int *)(iVar5 + 0x1098) + 0x18))) {
          if (((int)((iVar6 - local_40._4_4_) - (uint)(uVar1 < (uint)local_40)) < 0 ==
               (SBORROW4(iVar6,local_40._4_4_) !=
               SBORROW4(iVar6 - local_40._4_4_,(uint)(uVar1 < (uint)local_40)))) &&
             (0 < *(int *)(iVar5 + 0x110c))) {
            puVar8 = *(undefined4 **)(iVar5 + 0x1110);
            uVar13 = VectorAdd(local_40,*(undefined8 *)*puVar8,8);
            if ((int)(uint)((uint)uVar13 == uVar1) <=
                (int)(((int)((ulonglong)uVar13 >> 0x20) - iVar6) - (uint)((uint)uVar13 < uVar1))) {
              iVar4 = 0;
              goto LAB_00041e3e;
            }
            iVar4 = 0;
            while (iVar4 = iVar4 + 1, iVar4 != *(int *)(iVar5 + 0x110c)) {
              puVar8 = puVar8 + 1;
              uVar13 = VectorAdd(uVar13,*(undefined8 *)*puVar8,8);
              if ((int)(uint)((uint)uVar13 == uVar1) <=
                  (int)(((int)((ulonglong)uVar13 >> 0x20) - iVar6) - (uint)((uint)uVar13 < uVar1)))
              {
LAB_00041e3e:
                iVar9 = 0;
                *(uint *)(iVar5 + 0x217c) = uVar2;
                *(int *)(iVar5 + 0x111c) = *(int *)(iVar5 + 0x1108) + iVar4;
                do {
                  iVar3 = *(int *)(iVar3 + iVar9 * 4);
                  if (*(int *)(iVar3 + 0x108c) != 0) {
                    ffurl_close();
                    *(undefined4 *)(iVar3 + 0x108c) = 0;
                  }
                  av_free_packet(iVar3 + 0x10a0);
                  av_init_packet(iVar3 + 0x10a0);
                  *(undefined4 *)(iVar3 + 0x10b8) = 0;
                  *(undefined4 *)(iVar3 + 0x100c) = *(undefined4 *)(iVar3 + 0x1004);
                  *(undefined4 *)(iVar3 + 0x1010) = *(undefined4 *)(iVar3 + 0x1004);
                  *(undefined4 *)(iVar3 + 0x1034) = 0;
                  *(undefined8 *)(iVar3 + 0x1028) = 0;
                  FUN_0009e404(*(undefined4 *)(iVar3 + 0x1098));
                  *(longlong *)(iVar3 + 0x2170) = lVar14;
                  *(uint *)(iVar3 + 0x2178) = param_5;
                  if (iVar5 != iVar3) {
                    uVar2 = *(uint *)(iVar10 + 0x20);
                    iVar4 = *(int *)(iVar10 + 0x24);
                    if (iVar4 == -0x80000000 && uVar2 == 0) {
                      iVar4 = 0;
                      uVar2 = 0;
                    }
                    if ((int)((iVar6 - iVar4) - (uint)(uVar1 < uVar2)) < 0 ==
                        (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar1 < uVar2)))) {
                      iVar11 = *(int *)(iVar3 + 0x110c);
                      if (iVar11 < 1) {
LAB_00041f4a:
                        *(int *)(iVar3 + 0x111c) = iVar11 + *(int *)(iVar3 + 0x1108) + -1;
                      }
                      else {
                        puVar8 = *(undefined4 **)(iVar3 + 0x1110);
                        uVar13 = VectorAdd(CONCAT44(iVar4,uVar2),*(undefined8 *)*puVar8,8);
                        if ((int)(((int)((ulonglong)uVar13 >> 0x20) - iVar6) -
                                 (uint)((uint)uVar13 < uVar1)) < (int)(uint)((uint)uVar13 == uVar1))
                        {
                          iVar4 = 0;
                          do {
                            iVar4 = iVar4 + 1;
                            if (iVar11 == iVar4) goto LAB_00041f4a;
                            puVar8 = puVar8 + 1;
                            uVar13 = VectorAdd(uVar13,*(undefined8 *)*puVar8,8);
                          } while ((int)(((int)((ulonglong)uVar13 >> 0x20) - iVar6) -
                                        (uint)((uint)uVar13 < uVar1)) <
                                   (int)(uint)((uint)uVar13 == uVar1));
                        }
                        else {
                          iVar4 = 0;
                        }
                        *(int *)(iVar3 + 0x111c) = iVar4 + *(int *)(iVar3 + 0x1108);
                      }
                    }
                    else {
                      *(undefined4 *)(iVar3 + 0x111c) = *(undefined4 *)(iVar3 + 0x1108);
                    }
                    *(undefined4 *)(iVar3 + 0x217c) = 0xffffffff;
                    *(uint *)(iVar3 + 0x2178) = param_5 | 4;
                  }
                  iVar9 = iVar9 + 1;
                  if (*(int *)(iVar10 + 8) <= iVar9) {
                    *(longlong *)(iVar10 + 0x28) = lVar14;
                    return 0;
                  }
                  iVar3 = *(int *)(iVar10 + 0xc);
                } while( true );
              }
            }
          }
          break;
        }
      } while (iVar4 != *(int *)(iVar10 + 8));
    }
    local_34 = 0xfffffffb;
  }
  else {
    local_34 = 0xffffffda;
  }
  return local_34;
}
