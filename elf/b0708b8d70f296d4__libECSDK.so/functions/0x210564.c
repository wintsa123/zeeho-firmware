// 功能：实现 X509_NAME_print_ex：输出日志或调试信息；调用 X509_NAME_print、BIO_write、X509_NAME_entry_count、X509_NAME_get_entry、X509_NAME_ENTRY_get_object，使用字符串 " "，并访问全局量 DAT_002e73c0，根据条件分支处理。
// 名称：X509_NAME_print_ex
// 地址：0x210564
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_print_ex(BIO *out,X509_NAME *nm,int indent,ulong flags)

{
  int iVar1;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  ASN1_STRING *pAVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t len;
  int iVar8;
  int iVar9;
  int loc;
  int local_bc;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined *local_9c;
  undefined *local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
  char acStack_78 [84];

  if (flags == 0) {
    iVar8 = X509_NAME_print(out,nm,indent);
    return iVar8;
  }
  if (indent < 0) {
    indent = 0;
  }
  else if ((indent != 0) && (out != (BIO *)0x0)) {
    iVar8 = 0;
    do {
      iVar1 = BIO_write(out," ",1);
      if (iVar1 != 1) {
        return -1;
      }
      iVar8 = iVar8 + 1;
    } while (indent != iVar8);
  }
  uVar6 = flags & 0xf0000;
  if (uVar6 == 0x20000) {
    local_98 = &DAT_002e73c0;
    local_b0 = 3;
    local_94 = ", ";
    local_a8 = 0;
    local_a4 = 2;
  }
  else if (uVar6 < 0x20001) {
    if (uVar6 != 0x10000) {
      return -1;
    }
    local_b0 = 1;
    local_a4 = 1;
    local_98 = &DAT_002cab98;
    local_94 = ",";
    local_a8 = 0;
  }
  else if (uVar6 == 0x30000) {
    local_b0 = 3;
    local_a4 = 2;
    local_98 = &DAT_002e73c0;
    local_a8 = 0;
    local_94 = "; ";
  }
  else {
    if (uVar6 != 0x40000) {
      return -1;
    }
    local_b0 = 3;
    local_a4 = 1;
    local_98 = &DAT_002e73c0;
    local_94 = "\n";
    local_a8 = indent;
  }
  if ((int)(flags << 8) < 0) {
    local_bc = 3;
    local_9c = &DAT_002e73c4;
  }
  else {
    local_9c = &DAT_002df964;
    local_bc = 1;
  }
  iVar8 = X509_NAME_entry_count(nm);
  uVar6 = flags & 0x600000;
  if (iVar8 < 1) {
    return indent;
  }
  iVar8 = iVar8 + -1;
  local_8c = "";
  loc = 0;
  iVar1 = -1;
  if ((flags & 0x100000) == 0) goto LAB_00210716;
LAB_00210636:
  ne = X509_NAME_get_entry(nm,iVar8);
  iVar7 = ne->set;
  if (iVar1 == -1) goto LAB_0021072a;
LAB_0021064a:
  iVar9 = iVar8;
  if (iVar7 == iVar1) {
    if (out != (BIO *)0x0) {
      iVar8 = BIO_write(out,local_98,local_b0);
      if (local_b0 != iVar8) {
        return -1;
      }
      iVar1 = ne->set;
    }
    indent = indent + local_b0;
    iVar7 = iVar1;
  }
  else {
    if (out != (BIO *)0x0) {
      iVar8 = BIO_write(out,local_94,local_a4);
      if (local_a4 != iVar8) {
        return -1;
      }
      if (local_a8 == 0) {
        iVar7 = ne->set;
      }
      else {
        iVar8 = 0;
        do {
          iVar1 = BIO_write(out," ",1);
          if (iVar1 != 1) {
            return -1;
          }
          iVar8 = iVar8 + 1;
        } while (local_a8 != iVar8);
        iVar7 = ne->set;
      }
    }
    indent = indent + local_a4 + local_a8;
  }
  do {
    o = X509_NAME_ENTRY_get_object(ne);
    pAVar2 = X509_NAME_ENTRY_get_data(ne);
    iVar8 = OBJ_obj2nid(o);
    if (uVar6 != 0x600000) {
      if (iVar8 == 0 || uVar6 == 0x400000) {
        local_90 = acStack_78;
        OBJ_obj2txt(local_90,0x50,o,1);
        len = strlen(local_90);
        if (out != (BIO *)0x0) {
          local_ac = 0;
          goto LAB_002106b6;
        }
      }
      else {
        len = 0;
        if (uVar6 == 0) {
          local_90 = OBJ_nid2sn(iVar8);
          local_ac = 10;
          len = strlen(local_90);
        }
        else {
          if (uVar6 != 0x200000) {
            if (out != (BIO *)0x0) {
              local_ac = 0;
              local_90 = local_8c;
              goto LAB_002106b6;
            }
            len = 0;
            goto LAB_002106de;
          }
          local_90 = OBJ_nid2ln(iVar8);
          local_ac = 0x19;
          len = strlen(local_90);
        }
        if (out == (BIO *)0x0) {
          if ((local_ac <= (int)len) || ((flags & 0x2000000) == 0)) goto LAB_002106de;
LAB_00210820:
          local_ac = local_ac - len;
          if ((0 < local_ac) && (out != (BIO *)0x0)) {
            iVar1 = 0;
            do {
              iVar4 = BIO_write(out," ",1);
              if (iVar4 != 1) {
                return -1;
              }
              iVar1 = iVar1 + 1;
            } while (local_ac != iVar1);
          }
          indent = indent + local_ac;
          if (out == (BIO *)0x0) goto LAB_002106de;
        }
        else {
LAB_002106b6:
          sVar3 = BIO_write(out,local_90,len);
          if (len != sVar3) {
            return -1;
          }
          if (((int)len < local_ac) && ((flags & 0x2000000) != 0)) goto LAB_00210820;
        }
        iVar1 = BIO_write(out,local_9c,local_bc);
        if (local_bc != iVar1) {
          return -1;
        }
      }
LAB_002106de:
      indent = indent + len + local_bc;
    }
    if ((iVar8 == 0) && ((flags & 0x1000000) != 0)) {
      uVar5 = flags | 0x80;
    }
    else {
      uVar5 = flags;
    }
    iVar1 = FUN_0020f99c(out,uVar5,pAVar2);
    if (iVar1 < 0) {
      return -1;
    }
    iVar8 = iVar9 + -1;
    indent = indent + iVar1;
    loc = loc + 1;
    if (iVar9 == 0) {
      return indent;
    }
    iVar1 = iVar7;
    if ((flags & 0x100000) != 0) goto LAB_00210636;
LAB_00210716:
    ne = X509_NAME_get_entry(nm,loc);
    iVar7 = ne->set;
    if (iVar1 != -1) goto LAB_0021064a;
LAB_0021072a:
    iVar9 = iVar8;
  } while( true );
}
