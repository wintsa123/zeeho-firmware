// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mbrtowc，使用字符串 "MB_LEN_MAX >= pstr->mb_cur_max"，并访问全局量 LAB_41dec030，根据条件分支处理。
// 名称：FUN_41debf98
// 地址：0x41debf98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41debf98(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  char *__s;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  size_t sVar8;
  int iVar9;
  int iVar10;
  mbstate_t *__p;
  undefined1 *puVar11;
  wchar_t local_44;
  int local_40;
  undefined4 uStack_3c;
  char local_38 [20];

  if (0x10 < param_1[0x14]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("MB_LEN_MAX >= pstr->mb_cur_max","regex_internal.c",0xd7,"build_wcs_buffer");
  }
  iVar9 = param_1[7];
  iVar3 = param_1[9];
  if (param_1[0xc] <= param_1[9]) {
    iVar3 = param_1[0xc];
  }
  if (iVar9 < iVar3) {
    __p = (mbstate_t *)(param_1 + 4);
    iVar10 = iVar9;
    do {
      local_40 = __p->__count;
      uStack_3c = param_1[5];
      sVar4 = iVar3 - iVar10;
      iVar9 = param_1[0x10];
      if (iVar9 == 0) {
        __s = (char *)(*param_1 + param_1[6] + iVar10);
      }
      else {
        if (0 < param_1[0x14]) {
          puVar11 = (undefined1 *)((int)&uStack_3c + 3);
          iVar2 = 0;
          while( true ) {
            uVar1 = *(undefined1 *)(iVar9 + (uint)*(byte *)(*param_1 + iVar10 + iVar2 + param_1[6]))
            ;
            *(undefined1 *)(param_1[1] + iVar10 + iVar2) = uVar1;
            iVar2 = iVar2 + 1;
            sVar8 = param_1[0x14];
            puVar11 = puVar11 + 1;
            *puVar11 = uVar1;
            if ((int)sVar4 <= (int)sVar8) {
              sVar8 = sVar4;
            }
            if ((int)sVar8 <= iVar2) break;
            iVar9 = param_1[0x10];
          }
        }
        __s = local_38;
      }
      sVar4 = mbrtowc(&local_44,__s,sVar4,__p);
      if (sVar4 - 1 < 0xfffffffd || sVar4 == 0xfffffffe) {
        if (sVar4 == 0xfffffffe) {
          if (param_1[9] < param_1[0xc]) {
            __p->__count = local_40;
            param_1[5] = uStack_3c;
            param_1[7] = iVar10;
            param_1[8] = iVar10;
            return;
          }
          goto LAB_41dec030;
        }
      }
      else {
LAB_41dec030:
        local_44 = (wchar_t)*(byte *)(*param_1 + iVar10 + param_1[6]);
        if (param_1[0x10] != 0) {
          local_44 = (wchar_t)*(byte *)(param_1[0x10] + local_44);
        }
        sVar4 = 1;
        __p->__count = local_40;
        param_1[5] = uStack_3c;
      }
      iVar2 = iVar10 + sVar4;
      iVar5 = param_1[2];
      iVar9 = iVar10 + 1;
      *(wchar_t *)(iVar5 + iVar10 * 4) = local_44;
      if (iVar9 < iVar2) {
        puVar6 = (undefined4 *)(iVar5 + iVar10 * 4 + 4);
        do {
          puVar7 = puVar6 + 1;
          *puVar6 = 0xffffffff;
          puVar6 = puVar7;
        } while ((undefined4 *)(iVar5 + iVar2 * 4) != puVar7);
        iVar9 = iVar2;
      }
      iVar10 = iVar9;
    } while (iVar9 < iVar3);
  }
  param_1[7] = iVar9;
  param_1[8] = iVar9;
  return;
}
