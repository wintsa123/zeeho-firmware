// 功能：实现 X509_NAME_print_ex_fp：输出日志或调试信息；调用 BIO_new_fp、X509_NAME_print、BIO_free、fwrite、X509_NAME_entry_count，使用字符串 " "，并访问全局量 LAB_00210984，根据条件分支处理。
// 名称：X509_NAME_print_ex_fp
// 地址：0x210904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_print_ex_fp(FILE *fp,X509_NAME *nm,int indent,ulong flags)

{
  BIO *bp;
  int iVar1;
  size_t sVar2;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  ASN1_STRING *pAVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int loc;
  int iVar7;
  int iVar8;
  size_t local_c4;
  int local_bc;
  int local_b8;
  int local_b0;
  int local_ac;
  undefined *local_a8;
  size_t local_a4;
  int local_a0;
  size_t local_9c;
  undefined *local_98;
  char *local_94;
  size_t local_90;
  char *local_8c;
  char acStack_78 [84];

  if (flags == 0) {
    bp = BIO_new_fp(fp,0);
    if (bp != (BIO *)0x0) {
      iVar1 = X509_NAME_print(bp,nm,indent);
      BIO_free(bp);
      return iVar1;
    }
LAB_00210984:
    indent = -1;
  }
  else {
    if (indent < 0) {
      indent = 0;
    }
    else if ((indent != 0) && (fp != (FILE *)0x0)) {
      iVar1 = 0;
      do {
        sVar2 = fwrite(" ",1,1,fp);
        if (sVar2 != 1) goto LAB_00210984;
        iVar1 = iVar1 + 1;
      } while (indent != iVar1);
    }
    uVar5 = flags & 0xf0000;
    if (uVar5 == 0x20000) {
      local_98 = &DAT_002e73c0;
      local_94 = ", ";
      local_9c = 2;
      local_a0 = 2;
      local_90 = 3;
      local_ac = 3;
      local_b8 = 0;
    }
    else if (uVar5 < 0x20001) {
      if (uVar5 != 0x10000) goto LAB_00210984;
      local_9c = 1;
      local_90 = 1;
      local_ac = 1;
      local_a0 = 1;
      local_98 = &DAT_002cab98;
      local_94 = ",";
      local_b8 = 0;
    }
    else if (uVar5 == 0x30000) {
      local_9c = 2;
      local_a0 = 2;
      local_90 = 3;
      local_ac = 3;
      local_98 = &DAT_002e73c0;
      local_b8 = 0;
      local_94 = "; ";
    }
    else {
      if (uVar5 != 0x40000) goto LAB_00210984;
      local_9c = 1;
      local_a0 = 1;
      local_90 = 3;
      local_ac = 3;
      local_98 = &DAT_002e73c0;
      local_94 = "\n";
      local_b8 = indent;
    }
    if ((int)(flags << 8) < 0) {
      local_a4 = 3;
      local_bc = 3;
      local_a8 = &DAT_002e73c4;
    }
    else {
      local_a8 = &DAT_002df964;
      local_a4 = 1;
      local_bc = 1;
    }
    iVar1 = X509_NAME_entry_count(nm);
    uVar5 = flags & 0x600000;
    if (0 < iVar1) {
      iVar1 = iVar1 + -1;
      loc = 0;
      iVar7 = -1;
      if ((flags & 0x100000) == 0) goto LAB_00210b30;
LAB_00210a56:
      ne = X509_NAME_get_entry(nm,iVar1);
      iVar6 = ne->set;
      if (iVar7 == -1) goto LAB_00210a8a;
      do {
        if (iVar6 == iVar7) {
          if (fp != (FILE *)0x0) {
            sVar2 = fwrite(local_98,1,local_90,fp);
            if (sVar2 != local_90) goto LAB_00210984;
            iVar7 = ne->set;
          }
          indent = indent + local_ac;
          iVar6 = iVar7;
        }
        else {
          if (fp != (FILE *)0x0) {
            sVar2 = fwrite(local_94,1,local_9c,fp);
            if (local_9c != sVar2) goto LAB_00210984;
            if (local_b8 == 0) {
              iVar6 = ne->set;
            }
            else {
              iVar7 = 0;
              do {
                sVar2 = fwrite(" ",1,1,fp);
                if (sVar2 != 1) goto LAB_00210984;
                iVar7 = iVar7 + 1;
              } while (local_b8 != iVar7);
              iVar6 = ne->set;
            }
          }
          indent = indent + local_a0 + local_b8;
        }
LAB_00210a8a:
        do {
          o = X509_NAME_ENTRY_get_object(ne);
          pAVar3 = X509_NAME_ENTRY_get_data(ne);
          iVar7 = OBJ_obj2nid(o);
          if (uVar5 != 0x600000) {
            if (iVar7 == 0 || uVar5 == 0x400000) {
              local_8c = acStack_78;
              OBJ_obj2txt(local_8c,0x50,o,1);
              local_c4 = strlen(local_8c);
              if (fp != (FILE *)0x0) {
                local_b0 = 0;
LAB_00210b8e:
                sVar2 = fwrite(local_8c,1,local_c4,fp);
                if (local_c4 == sVar2) {
                  if (((int)local_c4 < local_b0) && ((flags & 0x2000000) != 0)) goto LAB_00210bde;
                  goto LAB_00210ade;
                }
                goto LAB_00210984;
              }
            }
            else {
              if (uVar5 == 0) {
                local_8c = OBJ_nid2sn(iVar7);
                local_c4 = strlen(local_8c);
                local_b0 = 10;
LAB_00210bce:
                if (fp != (FILE *)0x0) goto LAB_00210b8e;
                if ((local_b0 <= (int)local_c4) || ((flags & 0x2000000) == 0)) goto LAB_00210af2;
LAB_00210bde:
                local_b0 = local_b0 - local_c4;
                if ((0 < local_b0) && (fp != (FILE *)0x0)) {
                  iVar8 = 0;
                  do {
                    sVar2 = fwrite(" ",1,1,fp);
                    if (sVar2 != 1) goto LAB_00210984;
                    iVar8 = iVar8 + 1;
                  } while (local_b0 != iVar8);
                }
                indent = indent + local_b0;
                if (fp == (FILE *)0x0) goto LAB_00210af2;
              }
              else {
                if (uVar5 == 0x200000) {
                  local_8c = OBJ_nid2ln(iVar7);
                  local_c4 = strlen(local_8c);
                  local_b0 = 0x19;
                  goto LAB_00210bce;
                }
                if (fp == (FILE *)0x0) {
                  local_c4 = 0;
                  goto LAB_00210af2;
                }
                sVar2 = fwrite("",1,0,fp);
                if (sVar2 != 0) goto LAB_00210984;
                local_c4 = 0;
              }
LAB_00210ade:
              sVar2 = fwrite(local_a8,1,local_a4,fp);
              if (sVar2 != local_a4) goto LAB_00210984;
            }
LAB_00210af2:
            indent = indent + local_c4 + local_bc;
          }
          if ((iVar7 == 0) && ((flags & 0x1000000) != 0)) {
            uVar4 = flags | 0x80;
          }
          else {
            uVar4 = flags;
          }
          iVar7 = FUN_0020edac(fp,uVar4,pAVar3);
          if (iVar7 < 0) goto LAB_00210984;
          iVar1 = iVar1 + -1;
          indent = indent + iVar7;
          loc = loc + 1;
          if (iVar1 == -1) {
            return indent;
          }
          iVar7 = iVar6;
          if ((flags & 0x100000) != 0) goto LAB_00210a56;
LAB_00210b30:
          ne = X509_NAME_get_entry(nm,loc);
          iVar6 = ne->set;
        } while (iVar7 == -1);
      } while( true );
    }
  }
  return indent;
}
