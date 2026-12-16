// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __uflow、strcmp，使用字符串 "default"，并访问全局量 DAT_41e63a68，根据条件分支处理。
// 名称：FUN_41e16b98
// 地址：0x41e16b98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e16b98(void)

{
  _IO_FILE *p_Var1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;

  if ((DAT_41e63a68->_flags & 0x30U) != 0) {
    return 0;
  }
  pbVar3 = (byte *)DAT_41e63a68->_IO_read_ptr;
  pbVar5 = (byte *)DAT_41e63a68->_IO_read_end;
  p_Var1 = DAT_41e63a68;
  do {
    if (pbVar3 < pbVar5) {
      p_Var1->_IO_read_ptr = (char *)(pbVar3 + 1);
      uVar4 = (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
    }
    else {
      uVar4 = __uflow(p_Var1);
      if (uVar4 == 0xffffffff) {
        return 0;
      }
      pbVar3 = (byte *)DAT_41e63a68->_IO_read_ptr;
      pbVar5 = (byte *)DAT_41e63a68->_IO_read_end;
      p_Var1 = DAT_41e63a68;
    }
  } while (!(1 < uVar4 - 9 && (uVar4 != 0x2c && uVar4 != 0x20)));
  if (uVar4 == 0x22) {
    pcVar8 = &DAT_41e63a04;
    do {
      if (pbVar3 < pbVar5) {
        p_Var1->_IO_read_ptr = (char *)(pbVar3 + 1);
        uVar4 = (uint)*pbVar3;
      }
      else {
        uVar4 = __uflow(p_Var1);
        if (uVar4 == 0xffffffff) goto LAB_41e16c46;
      }
      p_Var1 = DAT_41e63a68;
      if (uVar4 == 0x22) goto LAB_41e16c46;
      if (uVar4 == 0x5c) {
        pcVar7 = DAT_41e63a68->_IO_read_ptr;
        if (pcVar7 < DAT_41e63a68->_IO_read_end) {
          DAT_41e63a68->_IO_read_ptr = pcVar7 + 1;
          cVar6 = *pcVar7;
        }
        else {
          iVar2 = __uflow(DAT_41e63a68);
          cVar6 = (char)iVar2;
          p_Var1 = DAT_41e63a68;
        }
      }
      else {
        cVar6 = (char)uVar4;
      }
      *pcVar8 = cVar6;
      pbVar3 = (byte *)p_Var1->_IO_read_ptr;
      pbVar5 = (byte *)p_Var1->_IO_read_end;
      pcVar8 = pcVar8 + 1;
    } while( true );
  }
  DAT_41e63a04 = (char)uVar4;
  pcVar8 = &DAT_41e63a05;
  do {
    if (pbVar3 < pbVar5) {
      p_Var1->_IO_read_ptr = (char *)(pbVar3 + 1);
      uVar4 = (uint)*pbVar3;
    }
    else {
      uVar4 = __uflow(p_Var1);
      if (uVar4 == 0xffffffff) {
LAB_41e16c46:
        iVar2 = 0;
        *pcVar8 = '\0';
        if (DAT_41e63a04 == '\0') {
          return 0;
        }
        iVar9 = 0;
        while( true ) {
          iVar2 = strcmp(" default" + iVar2 + 1,&DAT_41e63a04);
          if (iVar2 == 0) {
            return (&DAT_41e40508)[iVar9 * 2];
          }
          iVar9 = iVar9 + 1;
          if (iVar9 == 7) break;
          iVar2 = *(int *)(&UNK_41e40504 + iVar9 * 8);
        }
        return 10;
      }
    }
    p_Var1 = DAT_41e63a68;
    if ((uVar4 - 9 < 2) || (uVar4 == 0x20 || uVar4 == 0x2c)) goto LAB_41e16c46;
    if (uVar4 == 0x5c) {
      pcVar7 = DAT_41e63a68->_IO_read_ptr;
      if (pcVar7 < DAT_41e63a68->_IO_read_end) {
        DAT_41e63a68->_IO_read_ptr = pcVar7 + 1;
        cVar6 = *pcVar7;
      }
      else {
        iVar2 = __uflow(DAT_41e63a68);
        cVar6 = (char)iVar2;
        p_Var1 = DAT_41e63a68;
      }
    }
    else {
      cVar6 = (char)uVar4;
    }
    *pcVar8 = cVar6;
    pbVar3 = (byte *)p_Var1->_IO_read_ptr;
    pbVar5 = (byte *)p_Var1->_IO_read_end;
    pcVar8 = pcVar8 + 1;
  } while( true );
}
