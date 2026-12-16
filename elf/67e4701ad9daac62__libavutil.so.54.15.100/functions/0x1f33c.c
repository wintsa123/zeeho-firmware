// 功能：实现 av_expr_parse：解析输入并执行相应处理流程；调用 strlen、av_malloc、av_isspace、FUN_0001e6d8、FUN_0001db90，使用字符串 "Invalid chars \'%s\' at the end of expression…"，并访问全局量 LAB_0001f3a4，根据条件分支处理。
// 名称：av_expr_parse
// 地址：0x1f33c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_expr_parse(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  size_t sVar2;
  char *__ptr;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
  int local_60;
  undefined *local_5c;
  undefined4 uStack_58;
  char *local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_54 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_5c = (undefined *)0x0;
  local_60 = 0;
  uStack_30 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  uStack_48 = uStack_58;
  uStack_40 = uStack_58;
  uStack_38 = uStack_58;
  uStack_2c = uStack_58;
  sVar2 = strlen(param_2);
  __ptr = (char *)av_malloc(sVar2 + 1);
  if (__ptr == (char *)0x0) {
    iVar3 = -0xc;
  }
  else {
    cVar8 = *param_2;
    pcVar7 = __ptr;
    if (cVar8 != '\0') {
      pcVar9 = param_2;
      do {
        while (iVar3 = av_isspace(cVar8), iVar3 == 0) {
          pcVar6 = pcVar7 + 1;
          *pcVar7 = cVar8;
          pcVar9 = pcVar9 + 1;
          cVar8 = *pcVar9;
          pcVar7 = pcVar6;
          if (cVar8 == '\0') goto LAB_0001f3a4;
        }
        pcVar9 = pcVar9 + 1;
        cVar8 = *pcVar9;
      } while (cVar8 != '\0');
    }
LAB_0001f3a4:
    *pcVar7 = '\0';
    uStack_40 = param_7;
    uStack_48 = param_5;
    local_3c = param_6;
    local_34 = param_8;
    local_5c = &DAT_00059e50;
    uStack_58 = 100;
    uStack_30 = param_9;
    local_54 = __ptr;
    local_4c = param_3;
    local_44 = param_4;
    iVar3 = FUN_0001e6d8(&local_60,&local_5c);
    iVar1 = local_60;
    if (-1 < iVar3) {
      if (*local_54 == '\0') {
        iVar4 = FUN_0001db90(local_60);
        if (iVar4 == 0) {
          iVar3 = -0x16;
          av_expr_free(iVar1);
        }
        else {
          uVar5 = av_mallocz(0x50);
          *(undefined4 *)(iVar1 + 0x20) = uVar5;
          *param_1 = local_60;
        }
      }
      else {
        iVar3 = -0x16;
        av_expr_free(local_60);
        av_log(&local_5c,0x10,"Invalid chars \'%s\' at the end of expression \'%s\'\n",local_54,
               param_2);
      }
    }
    av_free(__ptr);
  }
  return iVar3;
}
