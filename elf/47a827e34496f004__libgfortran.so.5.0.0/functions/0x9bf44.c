// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000996ec、FUN_0009b6f4、FUN_0009b480、FUN_0009be78、FUN_0009bccc，使用字符串 "list_formatted_write(): Bad type"，并访问全局量 LAB_0009bf7c，按多分支选择处理路径。
// 名称：FUN_0009bf44
// 地址：0x9bf44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009bf44(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  uint *__dest;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar5;
  byte *pbVar4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 local_20c;
  undefined4 local_208;
  char local_204 [16];
  undefined4 local_1f4 [6];
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 local_128;
  undefined1 auStack_124 [256];

  iVar8 = param_1[0x27];
  if (iVar8 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x32);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    *(byte *)(param_1 + 0x32) = bVar1 & 0xfd;
    if (*(int *)(iVar8 + 0x70) != 1) {
      FUN_000996ec(param_1,0x20);
    }
LAB_0009bf7c:
    switch(param_2) {
    case 1:
      FUN_0009b6f4(param_1,param_3,param_4);
      iVar8 = param_1[0x27];
      break;
    case 2:
      lVar10 = FUN_0009b480(param_3,param_4);
      if (lVar10 == 0) {
        uVar2 = 0x46;
      }
      else {
        uVar2 = 0x54;
      }
      FUN_000996ec(param_1,uVar2);
      iVar8 = param_1[0x27];
      break;
    case 3:
      FUN_0009be78(param_1,param_3,param_4);
      iVar8 = param_1[0x27];
      break;
    case 4:
      FUN_0009bccc(param_1,param_3,param_4,param_5);
      iVar8 = param_1[0x27];
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(param_1,"list_formatted_write(): Bad type");
    case 6:
      goto switchD_0009bf84_caseD_6;
    case 7:
      puVar6 = (undefined4 *)param_1[0x27];
      puVar7 = &local_128;
      local_20c = *puVar6;
      builtin_strncpy(local_204,"LISTDIRECTED",0xd);
      local_128 = 0;
      memset(auStack_124,0,0xfc);
      puVar9 = &local_208;
      local_1dc = 0;
      uStack_1d8 = 1;
      local_208 = 0;
      if (*param_1 << 0x1a < 0) {
        puVar9 = (undefined4 *)param_1[6];
      }
      local_1f4[0] = 0;
      if (*param_1 << 0x19 < 0) {
        iVar8 = param_1[4];
        puVar7 = (undefined4 *)param_1[5];
      }
      else {
        iVar8 = 0x100;
      }
      local_1d4 = 0;
      puVar6[0x74] = puVar6[0x74] + 1;
      (*(code *)param_1[0x4a])(param_3,&local_20c,local_204,local_1f4,puVar9,puVar7,0xc,iVar8);
      iVar8 = param_1[0x27];
      *(int *)(iVar8 + 0x1d0) = *(int *)(iVar8 + 0x1d0) + -1;
    }
  }
  else {
    if (param_2 != 6) {
      __dest = (uint *)FUN_000941a4(param_1,DAT_000c49e8);
      if (__dest != (uint *)0x0) goto LAB_0009bfa8;
      goto LAB_0009bf7c;
    }
    if (((-1 < (int)((uint)bVar1 << 0x1a)) ||
        (*(int *)(iVar8 + 0x80) != 0 && *(int *)(iVar8 + 0x80) != 3)) &&
       (__dest = (uint *)FUN_000941a4(param_1,DAT_000c49e8), __dest != (uint *)0x0)) {
LAB_0009bfa8:
      if (*(int *)(param_1[0x27] + 0x1cc) == 4) {
        if (0 < (int)DAT_000c49e8) {
          pbVar3 = DAT_000c49ec + DAT_000c49e8;
          pbVar5 = DAT_000c49ec;
          do {
            pbVar4 = pbVar5 + 1;
            *__dest = (uint)*pbVar5;
            __dest = __dest + 1;
            pbVar5 = pbVar4;
          } while (pbVar3 != pbVar4);
        }
      }
      else {
        memcpy(__dest,DAT_000c49ec,DAT_000c49e8);
      }
      goto LAB_0009bf7c;
    }
switchD_0009bf84_caseD_6:
    FUN_00099960(param_1,param_3,param_4,param_5,1);
    iVar8 = param_1[0x27];
  }
  FUN_0009cad4(iVar8,3);
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xdf | (param_2 == 6) << 5;
  return;
}
