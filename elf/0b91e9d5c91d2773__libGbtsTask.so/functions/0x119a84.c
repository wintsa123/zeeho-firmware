// 功能：实现 filtersCheck：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "producer"，并访问全局量 LAB_00119ae4，根据条件分支处理。
// 名称：filtersCheck
// 地址：0x119a84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersCheck(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 0xd4) != '\0') && (*(int *)(param_1 + 0xc4) != 0)) {
    uVar6 = 0;
    iVar7 = 0;
    piVar5 = (int *)(param_1 + 0xc4);
    do {
      iVar2 = ap_is_log_enable();
      if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
        uVar4 = (uint)*(byte *)(*piVar5 + 4);
        if (-1 < (int)(uVar4 << 0x1f)) goto LAB_00119ae4;
LAB_00119b3e:
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"producer ");
        }
        if (-1 < (int)(uVar6 << 0x1f)) {
          uVar6 = uVar6 | 1;
          uVar4 = (uint)*(byte *)(*piVar5 + 4);
          if ((int)(uVar4 << 0x1e) < 0) goto LAB_00119b58;
LAB_00119ae8:
          if (-1 < (int)(uVar4 << 0x1d)) goto LAB_00119aec;
LAB_00119b70:
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"encoder ");
          }
          if (-1 < (int)(uVar6 << 0x1d)) {
            uVar6 = uVar6 | 4;
            uVar4 = (uint)*(byte *)(*piVar5 + 4);
            if ((int)(uVar4 << 0x1c) < 0) goto LAB_00119b88;
LAB_00119af0:
            if ((int)(uVar4 << 0x1b) < 0) goto LAB_00119ba0;
            goto LAB_00119af4;
          }
        }
LAB_00119c52:
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,
                              "Multiple producers/consumers/encoders/decoders detected!\n");
        }
        uVar3 = 0;
        goto LAB_00119bea;
      }
      __android_log_print(4,&DAT_002fd634,"Filter check: Index %i: %s : ",iVar7,
                          *(undefined4 *)*piVar5);
      uVar4 = (uint)*(byte *)(*piVar5 + 4);
      if ((int)(uVar4 << 0x1f) < 0) goto LAB_00119b3e;
LAB_00119ae4:
      if (-1 < (int)(uVar4 << 0x1e)) goto LAB_00119ae8;
LAB_00119b58:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"consumer ");
      }
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_00119c52;
      uVar6 = uVar6 | 2;
      uVar4 = (uint)*(byte *)(*piVar5 + 4);
      if ((int)(uVar4 << 0x1d) < 0) goto LAB_00119b70;
LAB_00119aec:
      if (-1 < (int)(uVar4 << 0x1c)) goto LAB_00119af0;
LAB_00119b88:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"decoder ");
      }
      if ((int)(uVar6 << 0x1c) < 0) goto LAB_00119c52;
      uVar6 = uVar6 | 8;
      if ((int)((uint)*(byte *)(*piVar5 + 4) << 0x1b) < 0) {
LAB_00119ba0:
        iVar2 = ap_is_log_enable();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) goto LAB_00119af4;
        __android_log_print(4,&DAT_002fd634,"pass-through ");
        iVar2 = ap_is_log_enable();
        if (iVar2 != 0) goto LAB_00119bc6;
LAB_00119afc:
        if ((int)(uint)*(byte *)(param_1 + 0xd4) <= iVar7 + 1) break;
      }
      else {
LAB_00119af4:
        iVar2 = ap_is_log_enable();
        if (iVar2 == 0) goto LAB_00119afc;
LAB_00119bc6:
        iVar2 = get_log_level();
        if (iVar2 < 2) goto LAB_00119afc;
        __android_log_print(4,&DAT_002fd634,"\n");
        if ((int)(uint)*(byte *)(param_1 + 0xd4) <= iVar7 + 1) break;
      }
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (*piVar5 != 0);
  }
  uVar3 = 1;
LAB_00119bea:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
