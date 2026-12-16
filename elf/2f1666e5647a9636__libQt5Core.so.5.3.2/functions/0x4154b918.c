// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、HB_SelectScript、FUN_41543fb6、FUN_41541e04、FUN_41541e8e，使用字符串 "script < HB_ScriptCount"，并访问全局量 DAT_41662b38，根据条件分支处理。
// 名称：FUN_4154b918
// 地址：0x4154b918
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154b918(int **param_1,int *param_2,uint param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_20;
  int *local_1c;

  piVar7 = param_1[7];
  piVar4 = param_1[8];
  piVar6 = param_1[4];
  if (((int *)piVar7[0xc] == piVar6) && ((int *)piVar7[0xd] == piVar4)) {
    uVar2 = 0;
    if (*(char *)((int)piVar7 + piVar7[0xc] + 0x10) != '\0') {
      uVar2 = 1;
    }
  }
  else {
    piVar7[0xc] = (int)piVar6;
    piVar7[0xd] = (int)piVar4;
    uVar2 = 0;
    if (*(char *)((int)piVar7 + (int)piVar6 + 0x10) != '\0') {
      local_20 = param_3;
      local_1c = param_4;
      if (0x1b < (int)piVar6) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("script < HB_ScriptCount",
                      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-shaper.cpp"
                      ,0x315,"HB_Bool HB_SelectScript(HB_ShaperItem*, const HB_OpenTypeFeature*)");
      }
      uVar2 = (&DAT_41662b38)[(int)piVar6 * 2];
      piVar4 = param_2;
      if ((piVar7[2] != 0) && (param_2 != (int *)0x0)) {
        FUN_41543fb6();
        iVar3 = FUN_41541e04(piVar7[2],uVar2,(int)&local_20 + 2);
        if (iVar3 == 0) {
          while( true ) {
            piVar6 = param_2;
            if (*piVar6 == 0) break;
            param_1 = &local_1c;
            iVar3 = FUN_41541e8e(piVar7[2],*piVar6,local_20._2_2_,0xffff);
            param_2 = piVar6 + 2;
            if (iVar3 == 0) {
              FUN_41543f5e(piVar7[2],(uint)local_1c & 0xffff,piVar6[1]);
            }
          }
        }
      }
      *(undefined1 *)(piVar7 + 0xe) = 0;
      if (piVar7[3] != 0) {
        FUN_41549126();
        iVar3 = FUN_41546eca(piVar7[3],uVar2,&local_20);
        if ((iVar3 == 0) &&
           (iVar3 = FUN_41547076(piVar7[3],local_20 & 0xffff,0xffff,&local_1c,param_1,piVar4),
           iVar3 == 0)) {
          piVar4 = local_1c;
          while( true ) {
            piVar6 = piVar4;
            piVar4 = piVar6 + 1;
            if (*piVar6 == 0) break;
            if (*piVar6 == 0x6b65726e) {
              bVar1 = true;
              if ((piVar7[0xd] & 1U) == 0) {
                *(undefined1 *)(piVar7 + 0xe) = 1;
                goto LAB_4154ba0e;
              }
            }
            else {
LAB_4154ba0e:
              bVar1 = false;
            }
            for (piVar5 = &DAT_41662c18; *piVar5 != 0; piVar5 = piVar5 + 2) {
              if (*piVar5 == *piVar6) {
                bVar1 = true;
                break;
              }
            }
            if (((((char)piVar7[0xe] != '\0') || (*piVar6 != 0x70616c74)) && (!bVar1)) &&
               (iVar3 = FUN_41546f54(piVar7[3],*piVar6,local_20 & 0xffff,0xffff,(int)&local_20 + 2),
               iVar3 == 0)) {
              FUN_415490ce(piVar7[3],local_20._2_2_,0x80000000);
            }
          }
          if (local_1c != (int *)0x0) {
            FUN_415492fe();
          }
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
