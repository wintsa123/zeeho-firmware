// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、avpriv_set_pts_info、avio_feof、avio_seek、FUN_0002f020，使用字符串 "\r "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097138
// 地址：0x97138
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00097138(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  int iVar10;
  char *__s;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  int local_104c;
  int local_1048;
  uint local_1044;
  uint local_1040;
  int local_103c;
  int local_1038;
  int local_1034;
  int local_1030;
  int local_102c;
  char acStack_1028 [4100];

  uVar11 = *(undefined4 *)(param_1 + 0xc);
  iVar8 = avformat_new_stream(param_1,0);
  if (iVar8 == 0) {
    return 0xfffffff4;
  }
  avpriv_set_pts_info(iVar8,0x40,1,100);
  iVar8 = *(int *)(iVar8 + 8);
  *(undefined4 *)(iVar8 + 8) = 3;
  *(undefined4 *)(iVar8 + 0x30) = 0x5370544c;
  while( true ) {
    iVar8 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if (iVar8 != 0) break;
    uVar16 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    iVar8 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),acStack_1028,0x1000);
    if (iVar8 == 0) break;
    sVar9 = strcspn(acStack_1028,"\r\n");
    local_102c = 0;
    acStack_1028[sVar9] = '\0';
    iVar8 = __isoc99_sscanf(acStack_1028,"%2d:%2d:%2d:%2d , %2d:%2d:%2d:%2d , %n",&local_104c,
                            &local_1048,&local_1044,&local_1040,&local_103c,&local_1038,&local_1034,
                            &local_1030,&local_102c);
    if ((7 < iVar8) && (__s = acStack_1028 + local_102c, 0 < local_102c)) {
      sVar9 = strlen(__s);
      iVar7 = local_1030;
      iVar6 = local_1034;
      iVar5 = local_1038;
      iVar4 = local_103c;
      uVar3 = local_1040;
      uVar2 = local_1044;
      iVar13 = local_1048;
      iVar8 = local_104c;
      iVar10 = FUN_00097a04(uVar11,__s,sVar9,0);
      if (iVar10 == 0) {
        return 0xfffffff4;
      }
      lVar1 = (longlong)iVar8 * 0xe10 +
              ((longlong)(int)((ulonglong)((longlong)iVar13 * 0x3c) >> 0x20) << 0x20 |
              (longlong)iVar13 * 0x3c & 0xffffffffU);
      uVar15 = (uint)lVar1;
      uVar12 = uVar15 + uVar2;
      iVar13 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
      iVar14 = iVar13 * 3 + (uint)CARRY4(uVar12,uVar12) + (uint)CARRY4(uVar12,uVar12 * 2);
      *(undefined8 *)(iVar10 + 0x40) = uVar16;
      iVar8 = uVar12 * 100 + uVar3;
      *(int *)(iVar10 + 8) = iVar8;
      *(uint *)(iVar10 + 0xc) =
           iVar13 + (iVar14 * 0x20 | uVar12 * 3 >> 0x1b) + iVar14 +
                    (uint)CARRY4(uVar12 * 0x60,uVar12 * 3) + (uint)CARRY4(uVar12,uVar12 * 99) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar12 * 100,uVar3);
      *(int *)(iVar10 + 0x30) = ((iVar4 * 0xe10 + iVar5 * 0x3c + iVar6) * 100 + iVar7) - iVar8;
    }
  }
  FUN_00097aa8(uVar11);
  return 0;
}
