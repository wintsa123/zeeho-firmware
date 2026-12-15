// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、memmove、FUN_0013d4f8、abort、pair，使用字符串 "mmco:%d %d %d "，并访问全局量 DAT_0002afcc，按多分支选择处理路径。
// 名称：FUN_0013e4c4
// 地址：0x13e4c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0013e4c4(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  undefined4 *puVar10;
  uint unaff_r6;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint local_58;
  uint local_4c;
  int local_44;
  uint local_38;

  iVar2 = *(int *)(param_1 + 4);
  uVar8 = *(uint *)(iVar2 + 0x2b0);
  if (((uint)(param_3 == 0) & uVar8 >> 0xb) == 0) {
    if (0 < param_3) {
      puVar6 = (undefined4 *)(param_1 + 0x8912c);
      iVar9 = 0;
      local_44 = 0;
      bVar1 = false;
joined_r0x0013e51e:
      if ((int)(uVar8 << 0x14) < 0) {
        av_log(iVar2,0x30,"mmco:%d %d %d\n",*puVar6,puVar6[1],puVar6[2]);
      }
      uVar8 = *param_2;
      if ((uVar8 & 0xfffffffd) == 1) {
        unaff_r6 = param_2[1];
        local_4c = *(uint *)(&DAT_0002afcc + param_1);
        if ((local_4c != 3) && (uVar13 = unaff_r6 & 1, unaff_r6 = (int)unaff_r6 >> 1, uVar13 == 0))
        {
          local_4c = local_4c ^ 3;
        }
        iVar2 = *(int *)(param_1 + 0x89450);
        if (0 < iVar2) {
          piVar12 = (int *)(param_1 + 0x88f94);
          uVar13 = 0;
          do {
            piVar12 = piVar12 + 1;
            unaff_r4 = *piVar12;
            if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
              av_log(*(int *)(param_1 + 4),0x30,"%d %d %p\n",uVar13,
                     *(undefined4 *)(unaff_r4 + 0x630),unaff_r4);
              uVar11 = *(uint *)(unaff_r4 + 0x630);
            }
            else {
              uVar11 = *(uint *)(unaff_r4 + 0x630);
            }
            if (unaff_r6 == uVar11) {
              uVar8 = *param_2;
              unaff_r6 = uVar11;
              local_58 = uVar13;
              goto LAB_0013e5ca;
            }
            iVar2 = *(int *)(param_1 + 0x89450);
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < iVar2);
          uVar8 = *param_2;
        }
        if (((uVar8 == 3) && (iVar7 = *(int *)(param_1 + (param_2[2] + 0x22406) * 4), iVar7 != 0))
           && (*(uint *)(iVar7 + 0x630) == unaff_r6)) {
          unaff_r4 = 0;
        }
        else {
          if (iVar2 == 0) {
            uVar4 = 0x30;
          }
          else {
            uVar4 = 0x10;
          }
          unaff_r4 = 0;
          av_log(*(undefined4 *)(param_1 + 4),uVar4,"mmco: unref short failure\n");
          local_44 = -0x41444e49;
        }
      }
      else {
LAB_0013e5ca:
        switch(uVar8) {
        case 1:
          if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
            av_log(*(int *)(param_1 + 4),0x30,"mmco: unref short %d count %d\n",puVar6[1],
                   *(undefined4 *)(param_1 + 0x89450));
            if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
              av_log(*(int *)(param_1 + 4),0x30,"remove short %d count %d\n",unaff_r6,
                     *(undefined4 *)(param_1 + 0x89450));
            }
          }
          piVar12 = (int *)(param_1 + 0x89450);
          local_38 = local_4c ^ 3;
          if (0 < *piVar12) {
            piVar3 = (int *)(param_1 + 0x88f94);
            iVar2 = 0;
            do {
              piVar3 = piVar3 + 1;
              iVar7 = *piVar3;
              if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
                av_log(*(int *)(param_1 + 4),0x30,"%d %d %p\n",iVar2,*(undefined4 *)(iVar7 + 0x630),
                       iVar7);
                uVar8 = *(uint *)(iVar7 + 0x630);
              }
              else {
                uVar8 = *(uint *)(iVar7 + 0x630);
              }
              if (unaff_r6 == uVar8) {
                local_38 = local_38 & *(uint *)(iVar7 + 0x85c);
                *(uint *)(iVar7 + 0x85c) = local_38;
                if (local_38 == 0) {
                  iVar5 = *(int *)(param_1 + 0x89098);
                  piVar3 = (int *)(param_1 + 0x89098);
                  if (iVar5 == 0) goto LAB_0013e8e2;
                  goto LAB_0013e8d8;
                }
                break;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < *piVar12);
          }
          break;
        case 2:
          local_58 = param_2[2];
          uVar8 = *(uint *)(&DAT_0002afcc + param_1);
          if (uVar8 == 3) {
            iVar2 = local_58 + 0x22406;
            unaff_r4 = *(int *)(param_1 + iVar2 * 4);
            if (unaff_r4 == 0) goto LAB_0013e9c6;
            *(undefined4 *)(unaff_r4 + 0x85c) = 0;
LAB_0013e954:
            piVar12 = (int *)(param_1 + 0x89098);
            iVar7 = *(int *)(param_1 + 0x89098);
            while (iVar7 != 0) {
              if (iVar7 == unaff_r4) {
                *(undefined4 *)(unaff_r4 + 0x85c) = 4;
                break;
              }
              piVar12 = piVar12 + 1;
              iVar7 = *piVar12;
            }
            iVar7 = *(int *)(param_1 + 0x8944c);
            *(undefined4 *)(unaff_r4 + 0x63c) = 0;
            *(undefined4 *)(param_1 + iVar2 * 4) = 0;
            *(int *)(param_1 + 0x8944c) = iVar7 + -1;
          }
          else {
            if (-1 < (int)(local_58 << 0x1f)) {
              uVar8 = uVar8 ^ 3;
            }
            local_58 = (int)local_58 >> 1;
            iVar2 = local_58 + 0x22406;
            unaff_r4 = *(int *)(param_1 + iVar2 * 4);
            if (unaff_r4 == 0) {
LAB_0013e9c6:
              unaff_r4 = 0;
              if ((*(uint *)(*(int *)(param_1 + 4) + 0x2b0) & 0x800) != 0) {
                unaff_r4 = 0;
                av_log(*(int *)(param_1 + 4),0x30,"mmco: unref long failure\n");
              }
            }
            else {
              uVar8 = (uVar8 ^ 3) & *(uint *)(unaff_r4 + 0x85c);
              *(uint *)(unaff_r4 + 0x85c) = uVar8;
              if (uVar8 == 0) goto LAB_0013e954;
            }
          }
          break;
        case 3:
          iVar7 = param_1 + param_2[2] * 4;
          iVar2 = *(int *)(iVar7 + 0x89018);
          if (iVar2 != 0 && iVar2 != unaff_r4) {
            iVar5 = *(int *)(param_1 + 0x89098);
            *(undefined4 *)(iVar2 + 0x85c) = 0;
            piVar12 = (int *)(param_1 + 0x89098);
            while (iVar5 != 0) {
              if (iVar2 == iVar5) {
                *(undefined4 *)(iVar2 + 0x85c) = 4;
                break;
              }
              piVar12 = piVar12 + 1;
              iVar5 = *piVar12;
            }
            *(undefined4 *)(iVar2 + 0x63c) = 0;
            *(undefined4 *)(iVar7 + 0x89018) = 0;
            *(int *)(param_1 + 0x8944c) = *(int *)(param_1 + 0x8944c) + -1;
          }
          iVar2 = *(int *)(param_1 + 0x89450) + -1;
          *(undefined4 *)(param_1 + (local_58 + 0x223e6) * 4) = 0;
          *(int *)(param_1 + 0x89450) = iVar2;
          if (iVar2 != 0) {
            iVar7 = (local_58 + 0x223e6) * 4;
            memmove((void *)(param_1 + iVar7),(void *)(iVar7 + 4 + param_1),(iVar2 - local_58) * 4);
          }
          *(int *)(param_1 + (param_2[2] + 0x22406) * 4) = unaff_r4;
          if (unaff_r4 != 0) {
            iVar2 = *(int *)(param_1 + 0x8944c);
            *(undefined4 *)(unaff_r4 + 0x63c) = 1;
            *(int *)(param_1 + 0x8944c) = iVar2 + 1;
          }
          break;
        case 4:
          local_58 = param_2[2];
          if ((int)local_58 < 0x10) {
            piVar12 = (int *)(param_1 + local_58 * 4 + 0x89014);
            do {
              piVar12 = piVar12 + 1;
              iVar2 = *piVar12;
              if (iVar2 != 0) {
                iVar7 = *(int *)(param_1 + 0x89098);
                *(undefined4 *)(iVar2 + 0x85c) = 0;
                if (iVar7 != 0) {
                  piVar3 = (int *)(param_1 + 0x89098);
                  do {
                    if (iVar7 == iVar2) {
                      *(undefined4 *)(iVar2 + 0x85c) = 4;
                      break;
                    }
                    piVar3 = piVar3 + 1;
                    iVar7 = *piVar3;
                  } while (iVar7 != 0);
                }
                iVar7 = *(int *)(param_1 + 0x8944c);
                *(undefined4 *)(iVar2 + 0x63c) = 0;
                *piVar12 = 0;
                *(int *)(param_1 + 0x8944c) = iVar7 + -1;
              }
            } while ((int *)(param_1 + 0x89054) != piVar12);
            local_58 = 0x10;
          }
          break;
        case 5:
          if (*(int *)(param_1 + 0x89450) != 0) {
            do {
              FUN_0013d4f8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x88f98) + 0x630));
            } while (*(int *)(param_1 + 0x89450) != 0);
          }
          piVar12 = (int *)(param_1 + 0x89014);
          do {
            piVar12 = piVar12 + 1;
            iVar2 = *piVar12;
            if (iVar2 != 0) {
              iVar7 = *(int *)(param_1 + 0x89098);
              *(undefined4 *)(iVar2 + 0x85c) = 0;
              if (iVar7 != 0) {
                piVar3 = (int *)(param_1 + 0x89098);
                do {
                  if (iVar2 == iVar7) {
                    *(undefined4 *)(iVar2 + 0x85c) = 4;
                    break;
                  }
                  piVar3 = piVar3 + 1;
                  iVar7 = *piVar3;
                } while (iVar7 != 0);
              }
              iVar7 = *(int *)(param_1 + 0x8944c);
              *(undefined4 *)(iVar2 + 0x63c) = 0;
              *piVar12 = 0;
              *(int *)(param_1 + 0x8944c) = iVar7 + -1;
            }
          } while (piVar12 != (int *)(param_1 + 0x89054));
          iVar2 = *(int *)(param_1 + 0x60c);
          *(undefined4 *)(iVar2 + 0x630) = 0;
          *(undefined4 *)(param_1 + 0x67170) = 0;
          *(undefined4 *)(param_1 + 0x89448) = 1;
          *(undefined4 *)(iVar2 + 0x634) = 1;
          *(undefined4 *)(param_1 + 0x890e0) = 0x80000000;
          *(undefined4 *)(param_1 + 0x890e4) = 0x80000000;
          *(undefined4 *)(param_1 + 0x890e8) = 0x80000000;
          *(undefined4 *)(param_1 + 0x890ec) = 0x80000000;
          *(undefined4 *)(param_1 + 0x890f0) = 0x80000000;
          *(undefined4 *)(FUN_000890f4 + param_1) = 0x80000000;
          *(undefined4 *)(FUN_000890f4 + param_1 + 4) = 0x80000000;
          *(undefined4 *)(param_1 + 0x890fc) = 0x80000000;
          *(undefined4 *)(param_1 + 0x89100) = 0x80000000;
          *(undefined4 *)(param_1 + 0x89104) = 0x80000000;
          local_58 = 0x10;
          *(undefined4 *)(param_1 + 0x89108) = 0x80000000;
          *(undefined4 *)(param_1 + 0x8910c) = 0x80000000;
          *(undefined4 *)(param_1 + 0x89110) = 0x80000000;
          *(undefined4 *)(param_1 + 0x89114) = 0x80000000;
          *(undefined4 *)(param_1 + 0x89118) = 0x80000000;
          *(undefined4 *)(param_1 + 0x8911c) = 0x80000000;
          break;
        case 6:
          iVar2 = *(int *)(param_1 + 0x60c);
          if (*(int *)(param_1 + 0x88f98) == iVar2) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,
                   "mmco: cannot assign current picture to short and long at the same time\n");
            *(undefined4 *)(param_1 + 0x88f98) = 0;
            iVar2 = *(int *)(param_1 + 0x89450) + -1;
            *(int *)(param_1 + 0x89450) = iVar2;
            if (iVar2 != 0) {
              memmove((void *)(param_1 + 0x88f98),(void *)(param_1 + 0x88f9c),iVar2 * 4);
            }
            iVar2 = *(int *)(param_1 + 0x60c);
          }
          uVar8 = param_2[2];
          iVar7 = *(int *)(param_1 + (uVar8 + 0x22406) * 4);
          if (iVar7 != iVar2) {
            if (*(int *)(iVar2 + 0x63c) != 0) {
              piVar12 = (int *)(param_1 + 0x89014);
              do {
                while (piVar12 = piVar12 + 1, *piVar12 == iVar2) {
                  if (iVar2 != 0) {
                    iVar7 = *(int *)(param_1 + 0x89098);
                    piVar3 = (int *)(param_1 + 0x89098);
                    *(undefined4 *)(iVar2 + 0x85c) = 0;
                    while (iVar7 != 0) {
                      if (iVar7 == iVar2) {
                        *(undefined4 *)(iVar2 + 0x85c) = 4;
                        break;
                      }
                      piVar3 = piVar3 + 1;
                      iVar7 = *piVar3;
                    }
                    iVar7 = *(int *)(param_1 + 0x8944c);
                    *(undefined4 *)(iVar2 + 0x63c) = 0;
                    *piVar12 = 0;
                    *(int *)(param_1 + 0x8944c) = iVar7 + -1;
                  }
                  av_log(*(undefined4 *)(param_1 + 4),0x10,
                         "mmco: cannot assign current picture to 2 long term references\n");
                  iVar2 = *(int *)(param_1 + 0x60c);
                  if (piVar12 == (int *)(param_1 + 0x89054)) goto LAB_0013ece0;
                }
              } while (piVar12 != (int *)(param_1 + 0x89054));
LAB_0013ece0:
              if (*(int *)(iVar2 + 0x63c) != 0) {
                av_log(0,0,"Assertion %s failed at %s:%d\n","!h->cur_pic_ptr->long_ref",
                       "libavcodec/h264_refs.c",0x29a);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar8 = param_2[2];
              local_58 = 0x10;
              iVar7 = *(int *)(param_1 + (uVar8 + 0x22406) * 4);
            }
            if (iVar7 != 0) {
              iVar5 = *(int *)(param_1 + 0x89098);
              *(undefined4 *)(iVar7 + 0x85c) = 0;
              piVar12 = (int *)(param_1 + 0x89098);
              while (iVar5 != 0) {
                if (iVar5 == iVar7) {
                  *(undefined4 *)(iVar7 + 0x85c) = 4;
                  break;
                }
                piVar12 = piVar12 + 1;
                iVar5 = *piVar12;
              }
              iVar5 = *(int *)(param_1 + 0x8944c);
              *(undefined4 *)(iVar7 + 0x63c) = 0;
              *(int *)(param_1 + 0x8944c) = iVar5 + -1;
            }
            iVar7 = *(int *)(param_1 + 0x8944c);
            *(int *)(param_1 + (uVar8 + 0x22406) * 4) = iVar2;
            *(undefined4 *)(iVar2 + 0x63c) = 1;
            *(int *)(param_1 + 0x8944c) = iVar7 + 1;
          }
          bVar1 = true;
          *(uint *)(iVar2 + 0x85c) = *(uint *)(iVar2 + 0x85c) | *(uint *)(&DAT_0002afcc + param_1);
        }
      }
      goto switchD_0013e5d2_default;
    }
  }
  else {
    av_log(iVar2,0x30,"no mmco here\n");
  }
  local_44 = 0;
LAB_0013ebc8:
  if (*(int *)(param_1 + 0x89450) == 0) {
    iVar2 = *(int *)(param_1 + 0x60c);
    iVar9 = *(int *)(iVar2 + 0x63c);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x60c);
    if (*(int *)(param_1 + 0x88f98) == iVar2) {
      *(undefined4 *)(*(int *)(param_1 + 0x88f98) + 0x85c) = 3;
      goto LAB_0013e9f6;
    }
    iVar9 = *(int *)(iVar2 + 0x63c);
  }
  if (iVar9 == 0) {
    iVar2 = FUN_0013d4f8(param_1,*(undefined4 *)(iVar2 + 0x630));
    if (iVar2 != 0) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"illegal short term buffer state detected\n");
      local_44 = -0x41444e49;
    }
    iVar2 = 0;
    if (*(int *)(param_1 + 0x89450) != 0) {
      memmove((void *)(param_1 + 0x88f9c),(void *)(param_1 + 0x88f98),
              *(int *)(param_1 + 0x89450) << 2);
      iVar2 = *(int *)(param_1 + 0x89450);
    }
    iVar9 = *(int *)(param_1 + 0x60c);
    uVar8 = *(uint *)(&DAT_0002afcc + param_1);
    uVar13 = *(uint *)(iVar9 + 0x85c);
    *(int *)(param_1 + 0x88f98) = iVar9;
    *(int *)(param_1 + 0x89450) = iVar2 + 1;
    *(uint *)(iVar9 + 0x85c) = uVar13 | uVar8;
  }
  else {
    av_log(*(undefined4 *)(param_1 + 4),0x10,
           "illegal short term reference assignment for second field in complementary field pair (first field is long term)\n"
          );
    local_44 = -0x41444e49;
  }
LAB_0013e9f6:
  iVar7 = *(int *)(param_1 + 0x141c);
  iVar9 = *(int *)(param_1 + 0x89450);
  iVar2 = iVar7;
  if (iVar7 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < *(int *)(param_1 + 0x8944c) + iVar9) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,
           "number of reference frames (%d+%d) exceeds max (%d; probably corrupt input), discarding one\n"
           ,*(int *)(param_1 + 0x8944c),iVar9,iVar7);
    iVar2 = *(int *)(param_1 + 0x8944c);
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x89450) != 0)) {
      local_44 = -0x41444e49;
      FUN_0013d4f8(param_1,*(undefined4 *)
                            (*(int *)(param_1 + (*(int *)(param_1 + 0x89450) + 0x223e5) * 4) + 0x630
                            ));
      iVar9 = *(int *)(param_1 + 0x89450);
      goto LAB_0013ea16;
    }
    iVar7 = *(int *)(param_1 + 0x89018);
    iVar9 = 0;
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_1 + 0x8901c);
      if (iVar7 != 0) {
        iVar9 = 1;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89020);
      if (iVar7 != 0) {
        iVar9 = 2;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89024);
      if (iVar7 != 0) {
        iVar9 = 3;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89028);
      if (iVar7 != 0) {
        iVar9 = 4;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x8902c);
      if (iVar7 != 0) {
        iVar9 = 5;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89030);
      if (iVar7 != 0) {
        iVar9 = 6;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89034);
      if (iVar7 != 0) {
        iVar9 = 7;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89038);
      if (iVar7 != 0) {
        iVar9 = 8;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x8903c);
      if (iVar7 != 0) {
        iVar9 = 9;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89040);
      if (iVar7 != 0) {
        iVar9 = 10;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89044);
      if (iVar7 != 0) {
        iVar9 = 0xb;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89048);
      if (iVar7 != 0) {
        iVar9 = 0xc;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x8904c);
      if (iVar7 != 0) {
        iVar9 = 0xd;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89050);
      if (iVar7 != 0) {
        iVar9 = 0xe;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89054);
      if (iVar7 != 0) {
        iVar9 = 0xf;
        goto LAB_0013ef12;
      }
      iVar7 = *(int *)(param_1 + 0x89058);
      iVar9 = 0x10;
      if (iVar7 != 0) goto LAB_0013ef12;
    }
    else {
LAB_0013ef12:
      iVar5 = *(int *)(param_1 + 0x89098);
      *(undefined4 *)(iVar7 + 0x85c) = 0;
      piVar12 = (int *)(param_1 + 0x89098);
      while (iVar5 != 0) {
        if (iVar7 == iVar5) {
          *(undefined4 *)(iVar7 + 0x85c) = 4;
          break;
        }
        piVar12 = piVar12 + 1;
        iVar5 = *piVar12;
      }
      *(undefined4 *)(iVar7 + 0x63c) = 0;
      *(undefined4 *)(param_1 + (iVar9 + 0x22406) * 4) = 0;
      *(int *)(param_1 + 0x8944c) = iVar2 + -1;
    }
    local_44 = -0x41444e49;
  }
  else {
LAB_0013ea16:
    if (0 < iVar9) {
      piVar12 = (int *)(param_1 + 0x88f94);
      iVar2 = 0;
      do {
        while( true ) {
          piVar12 = piVar12 + 1;
          if ((*(int *)(*piVar12 + 0x864) != 0) &&
             (*(int *)(param_1 + 0x141c) <
              (int)(*(int *)(*(int *)(param_1 + 0x60c) + 0x630) - *(int *)(*piVar12 + 0x630) &
                   (1 << (*(uint *)(param_1 + 0x1400) & 0xff)) - 1U))) break;
          iVar2 = iVar2 + 1;
          if (iVar9 <= iVar2) goto LAB_0013ea7a;
        }
        iVar2 = iVar2 + 1;
        FUN_0013d4f8(param_1);
        iVar9 = *(int *)(param_1 + 0x89450);
      } while (iVar2 < iVar9);
    }
  }
LAB_0013ea7a:
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x2b0) << 0x14 < 0) {
    av_log(iVar2,0x30,"short term list:\n");
    if (*(int *)(param_1 + 0x89450) != 0) {
      piVar12 = (int *)(param_1 + 0x88f94);
      uVar8 = 0;
      do {
        piVar12 = piVar12 + 1;
        puVar6 = (undefined4 *)*piVar12;
        uVar13 = uVar8 + 1;
        av_log(*(undefined4 *)(param_1 + 4),0x30,"%u fn:%d poc:%d %p\n",uVar8,puVar6[0x18c],
               puVar6[0x18b],*puVar6);
        uVar8 = uVar13;
      } while (uVar13 < *(uint *)(param_1 + 0x89450));
    }
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 0x2b0) << 0x14 < 0) {
      puVar6 = (undefined4 *)(param_1 + 0x89014);
      av_log(iVar2,0x30,"long term list:\n");
      iVar2 = 0;
      do {
        puVar6 = puVar6 + 1;
        puVar10 = (undefined4 *)*puVar6;
        if (puVar10 != (undefined4 *)0x0) {
          av_log(*(undefined4 *)(param_1 + 4),0x30,"%u fn:%d poc:%d %p\n",iVar2,puVar10[0x18c],
                 puVar10[0x18b],*puVar10);
        }
        iVar2 = iVar2 + 1;
      } while (puVar6 != (undefined4 *)(param_1 + 0x89054));
      iVar2 = *(int *)(param_1 + 4);
    }
  }
  piVar12 = (int *)(param_1 + 0x66d50);
  uVar8 = 0;
  do {
    piVar12 = piVar12 + 1;
    if (*piVar12 != 0) {
      uVar8 = uVar8 + 1;
    }
  } while ((int *)(param_1 + 0x67150) != piVar12);
  if ((local_44 != 0) || (*(int *)(param_1 + 0x8944c) != 0)) goto LAB_0013eaee;
  if (2 < *(int *)(param_1 + 0x89450)) {
    if (1 < *(uint *)(param_1 + 0x18b4)) goto LAB_0013eaee;
    uVar13 = *(uint *)(param_1 + 0x18b8);
    if (*(uint *)(param_1 + 0x18b8) < 2) {
      uVar13 = uVar8;
    }
    if (uVar13 != 1) goto LAB_0013eaee;
  }
  if (*(int *)(&DAT_0002afcc + param_1) == 3) {
    uVar8 = 2;
    uVar13 = 4;
  }
  else {
    uVar8 = 3;
    uVar13 = 5;
  }
  if (*(int *)(&DAT_00089554 + param_1) != 0) {
    uVar13 = uVar8;
  }
  if (((*(uint *)(param_1 + 0x18b4) <= uVar13) &&
      (iVar9 = *(int *)(param_1 + 0x60c), *(int *)(iVar9 + 0x58) == 1)) &&
     (iVar7 = *(int *)(iVar2 + 0xb0), *(uint *)(iVar9 + 0x860) = *(uint *)(iVar9 + 0x860) | 1,
     iVar7 == 0)) {
    *(uint *)(&DAT_00089550 + param_1) = *(uint *)(&DAT_00089550 + param_1) | 2;
  }
LAB_0013eaee:
  iVar9 = 0;
  if ((*(uint *)(iVar2 + 0x2b8) & 8) != 0) {
    iVar9 = local_44;
  }
  return iVar9;
  while( true ) {
    piVar3 = piVar3 + 1;
    iVar5 = *piVar3;
    if (iVar5 == 0) break;
LAB_0013e8d8:
    if (iVar7 == iVar5) {
      *(undefined4 *)(iVar7 + 0x85c) = 4;
      break;
    }
  }
LAB_0013e8e2:
  iVar7 = *piVar12 + -1;
  *(undefined4 *)(param_1 + (iVar2 + 0x223e6) * 4) = 0;
  *piVar12 = iVar7;
  if (iVar7 != 0) {
    iVar5 = (iVar2 + 0x223e6) * 4;
    memmove((void *)(iVar5 + param_1),(void *)(iVar5 + 4 + param_1),(iVar7 - iVar2) * 4);
  }
switchD_0013e5d2_default:
  param_2 = param_2 + 3;
  puVar6 = puVar6 + 3;
  iVar9 = iVar9 + 1;
  if (param_3 == iVar9) goto LAB_0013e9ee;
  iVar2 = *(int *)(param_1 + 4);
  uVar8 = *(uint *)(iVar2 + 0x2b0);
  goto joined_r0x0013e51e;
LAB_0013e9ee:
  if (!bVar1) goto LAB_0013ebc8;
  goto LAB_0013e9f6;
}
