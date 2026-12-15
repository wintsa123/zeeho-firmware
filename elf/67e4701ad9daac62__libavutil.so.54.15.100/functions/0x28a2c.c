// 功能：实现 av_opt_copy：复制、移动或整理数据；调用 av_opt_next、av_freep、av_memdup、av_dict_free、av_dict_copy，操作全局量 LAB_00028a8e、LAB_00028aee，按多分支选择处理路径，包含循环遍历。
// 名称：av_opt_copy
// 地址：0x28a2c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_opt_copy(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  void *__dest;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (*param_2 == *param_1 || *param_1 == 0) {
    iVar4 = 0;
    iVar5 = iVar4;
LAB_00028a8e:
    iVar4 = av_opt_next(param_2,iVar4);
    if (iVar4 != 0) {
      do {
        iVar6 = *(int *)(iVar4 + 8);
        uVar3 = *(uint *)(iVar4 + 0xc);
        __dest = (void *)((int)param_1 + iVar6);
        if (uVar3 != 5) {
          if (uVar3 == 7) {
            iVar1 = *(int *)((int)param_2 + iVar6);
            iVar2 = *(int *)((int)param_2 + iVar6 + 4);
            if (*(int *)((int)param_1 + iVar6) != iVar1) {
              av_freep(__dest);
              iVar1 = *(int *)((int)param_2 + iVar6);
            }
            iVar1 = av_memdup(iVar1);
            *(int *)((int)param_1 + iVar6) = iVar1;
            if ((iVar2 != 0) && (iVar1 == 0)) {
              iVar2 = 0;
              iVar5 = -0xc;
            }
            *(int *)((int)__dest + 4) = iVar2;
          }
          else if (uVar3 != 0x80) {
            if (uVar3 == 8) {
              if (*(int *)((int)param_2 + iVar6) != *(int *)((int)param_1 + iVar6)) {
                av_dict_free(__dest);
              }
              *(undefined4 *)((int)param_1 + iVar6) = 0;
              av_dict_copy(__dest,*(undefined4 *)((int)param_2 + iVar6));
              iVar1 = av_dict_count(*(undefined4 *)((int)param_2 + iVar6));
              iVar6 = av_dict_count(*(undefined4 *)((int)param_1 + iVar6));
              if (iVar1 != iVar6) goto LAB_00028aee;
            }
            else {
              if (uVar3 == 0x434f4c52) {
switchD_00028b9c_caseD_4:
                __n = 4;
              }
              else {
                if (uVar3 < 0x434f4c53) {
                  if (7 < uVar3) {
                    if (uVar3 == 0x43484c41) {
                      __n = 8;
                    }
                    else {
                      __n = 0;
                    }
                    goto LAB_00028b8a;
                  }
                  switch(uVar3) {
                  case 2:
                  case 3:
                  case 6:
                  case 7:
                    goto switchD_00028b9c_caseD_2;
                  }
                  goto switchD_00028b9c_caseD_4;
                }
                if (uVar3 == 0x53495a45) {
switchD_00028b9c_caseD_2:
                  __n = 8;
                }
                else if (uVar3 < 0x53495a46) {
                  if (uVar3 == 0x44555220) goto switchD_00028b9c_caseD_2;
                  if (uVar3 < 0x44555220) {
                    __n = 0;
                  }
                  else {
                    if (uVar3 == 0x50464d54) goto switchD_00028b9c_caseD_4;
                    if (uVar3 == 0x53464d54) {
                      __n = 4;
                    }
                    else {
                      __n = 0;
                    }
                  }
                }
                else if (uVar3 == 0x56524154) {
                  __n = 8;
                }
                else {
                  __n = 0;
                }
              }
LAB_00028b8a:
              memcpy(__dest,(void *)((int)param_2 + iVar6),__n);
            }
          }
          goto LAB_00028a8e;
        }
        iVar1 = *(int *)((int)param_2 + iVar6);
        if (*(int *)((int)param_1 + iVar6) != iVar1) {
          av_freep(__dest);
          iVar1 = *(int *)((int)param_2 + iVar6);
        }
        iVar1 = av_strdup(iVar1);
        *(int *)((int)param_1 + iVar6) = iVar1;
        if (*(int *)((int)param_2 + iVar6) == 0 || iVar1 != 0) goto LAB_00028a8e;
LAB_00028aee:
        iVar4 = av_opt_next(param_2,iVar4);
        iVar5 = -0xc;
        if (iVar4 == 0) {
          return -0xc;
        }
      } while( true );
    }
  }
  else {
    iVar5 = -0x16;
  }
  return iVar5;
}
