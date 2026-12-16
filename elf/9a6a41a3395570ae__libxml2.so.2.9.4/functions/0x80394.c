// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007fa30、FUN_00080308、FUN_0007faa8、FUN_0007fcb8、xmlOutputBufferWriteString，使用字符串 "processing node"，并访问全局量 DAT_000d1f3c，按多分支选择处理路径。
// 名称：FUN_00080394
// 地址：0x80394
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x000f660c : 0x00080c3c */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00080394(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  undefined4 uVar9;
  bool bVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  int *piVar15;
  byte bVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined8 uVar19;
  int local_58;
  undefined4 *local_54;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    FUN_0007fa30("processing node");
    return 0xffffffff;
  }
  if ((code *)param_1[1] != (code *)0x0) {
    iVar2 = (*(code *)param_1[1])(param_1[2],param_2,*(undefined4 *)(param_2 + 0x14));
    uVar9 = *(undefined4 *)(param_2 + 4);
    switch(uVar9) {
    case 1:
      goto switchD_000803c6_caseD_1;
    case 2:
      goto switchD_000803c6_caseD_2;
    case 3:
    case 4:
      if (iVar2 == 0) {
        return 0;
      }
      goto switchD_00080436_caseD_3;
    case 5:
      goto switchD_000803c6_caseD_5;
    case 6:
      goto switchD_000803c6_caseD_6;
    case 7:
      if (iVar2 == 0) {
        return 0;
      }
      goto switchD_00080436_caseD_7;
    case 8:
      if (iVar2 == 0) {
        return 0;
      }
      goto switchD_00080436_caseD_8;
    case 9:
    case 0xb:
    case 0xd:
    case 0x15:
      goto switchD_000803c6_caseD_9;
    case 10:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x14:
      goto switchD_000803c6_caseD_a;
    case 0x12:
      goto switchD_000803c6_caseD_12;
    default:
      goto switchD_000803c6_default;
    }
  }
  uVar9 = *(undefined4 *)(param_2 + 4);
  switch(uVar9) {
  case 1:
    iVar2 = 1;
    break;
  case 2:
switchD_000803c6_caseD_2:
    FUN_00080308("XML_ATTRIBUTE_NODE");
    return 0xffffffff;
  case 3:
  case 4:
switchD_00080436_caseD_3:
    if (*(int *)(param_2 + 0x28) == 0) {
      return 0;
    }
    iVar2 = FUN_0007faa8(*(int *)(param_2 + 0x28),3);
    if (iVar2 == 0) {
      FUN_0007fcb8("normalizing text node");
      return 0xffffffff;
    }
    xmlOutputBufferWriteString(param_1[4],iVar2);
    (*xmlFree)(iVar2);
    return 0;
  case 5:
switchD_000803c6_caseD_5:
    FUN_00080308("XML_ENTITY_REF_NODE");
    return 0xffffffff;
  case 6:
switchD_000803c6_caseD_6:
    FUN_00080308("XML_ENTITY_NODE");
    return 0xffffffff;
  case 7:
switchD_00080436_caseD_7:
    if (param_1[5] == 2) {
      xmlOutputBufferWriteString(param_1[4],&DAT_000d1f3c);
    }
    else {
      xmlOutputBufferWriteString(param_1[4],&DAT_000cde38);
    }
    xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(param_2 + 8));
    if ((*(char **)(param_2 + 0x28) != (char *)0x0) && (**(char **)(param_2 + 0x28) != '\0')) {
      xmlOutputBufferWriteString(param_1[4],&DAT_000cfb60);
      iVar2 = FUN_0007faa8(*(undefined4 *)(param_2 + 0x28),2);
      if (iVar2 == 0) {
        FUN_0007fcb8("normalizing pi node");
        return 0xffffffff;
      }
      xmlOutputBufferWriteString(param_1[4],iVar2);
      (*xmlFree)(iVar2);
    }
    if (param_1[5] == 0) {
      xmlOutputBufferWriteString(param_1[4],&DAT_000d1f54);
      return 0;
    }
    xmlOutputBufferWriteString(param_1[4],&DAT_000d1f58);
    return 0;
  case 8:
switchD_00080436_caseD_8:
    if (param_1[3] == 0) {
      return 0;
    }
    if (param_1[5] == 2) {
      xmlOutputBufferWriteString(param_1[4],"\n<!--");
    }
    else {
      xmlOutputBufferWriteString(param_1[4],&DAT_000cddb8);
    }
    if (*(int *)(param_2 + 0x28) != 0) {
      iVar2 = FUN_0007faa8(*(int *)(param_2 + 0x28),1);
      if (iVar2 == 0) {
        FUN_0007fcb8("normalizing comment node");
        return 0xffffffff;
      }
      xmlOutputBufferWriteString(param_1[4],iVar2);
      (*xmlFree)(iVar2);
    }
    if (param_1[5] == 0) {
      xmlOutputBufferWriteString(param_1[4],&DAT_000d1f80);
      return 0;
    }
    xmlOutputBufferWriteString(param_1[4],"-->");
    return 0;
  case 9:
  case 0xb:
  case 0xd:
  case 0x15:
switchD_000803c6_caseD_9:
    if (*(int *)(param_2 + 0xc) == 0) {
      return 0;
    }
    param_1[5] = 0;
    param_1[6] = 1;
    uVar9 = FUN_00080354(param_1);
    return uVar9;
  case 10:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x13:
  case 0x14:
switchD_000803c6_caseD_a:
    return 0;
  case 0x12:
switchD_000803c6_caseD_12:
    FUN_00080308("XML_NAMESPACE_DECL");
    return 0xffffffff;
  default:
switchD_000803c6_default:
    __xmlRaiseError(0,0,0,0,0,0x15,0x7a2,2,0,0,"processing node",0,0,0,0,
                    "Unknown node type %d found : %s\n",uVar9,"processing node");
    return 0xffffffff;
  }
switchD_000803c6_caseD_1:
  piVar15 = *(int **)(param_2 + 0x30);
  if (piVar15 != (int *)0x0) {
    do {
      iVar3 = xmlStrlen(piVar15[2]);
      if (0 < iVar3) {
        puVar4 = (undefined4 *)xmlParseURI(piVar15[2]);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0007fcb8("parsing namespace uri");
LAB_000805ac:
          FUN_0007fcb8("checking for relative namespaces");
          return 0xffffffff;
        }
        iVar3 = xmlStrlen(*puVar4);
        if ((iVar3 == 0) ||
           (((iVar3 = xmlStrcasecmp(*puVar4,&DAT_000d1ca0), iVar3 != 0 &&
             (iVar3 = xmlStrcasecmp(*puVar4,&DAT_000d1ca4), iVar3 != 0)) &&
            (iVar3 = xmlStrlen(puVar4[3]), iVar3 == 0)))) {
          FUN_0007fc78(*puVar4);
          xmlFreeURI(puVar4);
          goto LAB_000805ac;
        }
        xmlFreeURI(puVar4);
      }
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4 = (undefined4 *)param_1[7];
  local_40 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0007fa30("saving namespaces stack");
    if (iVar2 == 0) goto LAB_000805e6;
LAB_0008074c:
    local_58 = param_1[6];
    if (local_58 != 0) {
      param_1[5] = 1;
      param_1[6] = 0;
    }
    xmlOutputBufferWriteString(param_1[4],&DAT_000cf9d8);
    if ((*(int *)(param_2 + 0x24) != 0) &&
       (iVar3 = xmlStrlen(*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc)), 0 < iVar3)) {
      xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc));
      xmlOutputBufferWriteString(param_1[4],":");
    }
    xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(param_2 + 8));
  }
  else {
    local_40 = *puVar4;
    uStack_3c = puVar4[1];
    local_38 = puVar4[2];
    if (iVar2 != 0) goto LAB_0008074c;
LAB_000805e6:
    local_58 = iVar2;
  }
  if (param_1[8] == 1) {
    if (*(int *)(param_2 + 4) != 1) {
      FUN_0007fa30("processing namespaces axis (exc c14n)");
      goto LAB_00080f04;
    }
    iVar3 = xmlListCreate(0,&LAB_00080090_1);
    if (iVar3 == 0) {
      FUN_0007fcb8("creating namespaces list (exc c14n)");
      goto LAB_00080f04;
    }
    if ((int *)param_1[9] == (int *)0x0) {
      bVar10 = false;
      bVar1 = false;
    }
    else {
      iVar12 = *(int *)param_1[9];
      if (iVar12 == 0) {
        bVar10 = false;
        bVar1 = false;
      }
      else {
        bVar10 = false;
        iVar6 = 4;
        bVar1 = false;
        do {
          iVar13 = xmlStrEqual(iVar12,"#default");
          if ((iVar13 != 0) || (iVar13 = xmlStrEqual(iVar12,""), iVar13 != 0)) {
            iVar12 = 0;
            bVar1 = true;
          }
          iVar12 = xmlSearchNs(*(undefined4 *)(param_2 + 0x20),param_2,iVar12);
          if (((iVar12 != 0) && (iVar13 = FUN_000800f8(), iVar13 == 0)) &&
             (((code *)param_1[1] == (code *)0x0 ||
              (iVar13 = (*(code *)param_1[1])(param_1[2],iVar12,param_2), iVar13 != 0)))) {
            iVar13 = FUN_0007fe94(param_1[7],iVar12);
            if (iVar2 != 0) {
              FUN_0007fcf4(param_1[7],iVar12,param_2);
            }
            if (iVar13 == 0) {
              xmlListInsert(iVar3,iVar12);
            }
            iVar12 = xmlStrlen(*(undefined4 *)(iVar12 + 0xc));
            if (iVar12 == 0) {
              bVar10 = true;
            }
          }
          iVar12 = *(int *)(param_1[9] + iVar6);
          iVar6 = iVar6 + 4;
        } while (iVar12 != 0);
      }
    }
    iVar12 = *(int *)(param_2 + 0x24);
    bVar16 = 0;
    if (iVar12 == 0) {
      bVar16 = 1;
      iVar12 = xmlSearchNs(*(undefined4 *)(param_2 + 0x20),param_2,0);
      if (iVar12 != 0) goto LAB_000808cc;
    }
    else {
LAB_000808cc:
      iVar6 = FUN_000800f8(iVar12);
      if (iVar6 == 0) {
        if (iVar2 != 0) {
          if ((((code *)param_1[1] == (code *)0x0) ||
              (iVar6 = (*(code *)param_1[1])(param_1[2],iVar12,param_2), iVar6 != 0)) &&
             (iVar6 = FUN_0007ff8c(param_1[7],iVar12,param_1 + 1,param_1 + 2), iVar6 == 0)) {
            xmlListInsert(iVar3,iVar12);
          }
          FUN_0007fcf4(param_1[7],iVar12,param_2);
        }
        iVar12 = xmlStrlen(*(undefined4 *)(iVar12 + 0xc));
        if (iVar12 == 0) {
          bVar10 = true;
        }
      }
    }
    bVar18 = iVar2 != 0;
    iVar12 = *(int *)(param_2 + 0x2c);
    if (iVar12 != 0) {
      do {
        if (*(int *)(iVar12 + 0x24) != 0) {
          iVar6 = FUN_000800f8();
          if ((iVar6 == 0) &&
             (((code *)param_1[1] == (code *)0x0 ||
              (iVar6 = (*(code *)param_1[1])(param_1[2],iVar12,param_2), iVar6 != 0)))) {
            iVar6 = FUN_0007ff8c(param_1[7],*(undefined4 *)(iVar12 + 0x24),param_1 + 1,param_1 + 2);
            FUN_0007fcf4(param_1[7],*(undefined4 *)(iVar12 + 0x24),param_2);
            if (iVar6 == 0 && bVar18) {
              xmlListInsert(iVar3,*(undefined4 *)(iVar12 + 0x24));
            }
            iVar6 = xmlStrlen(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 0xc));
            if (iVar6 == 0) {
              bVar10 = true;
            }
          }
          else if (((*(int *)(iVar12 + 0x24) != 0) &&
                   (iVar6 = xmlStrlen(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 0xc)), iVar6 == 0))
                  && (iVar6 = xmlStrlen(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8)), iVar6 == 0))
          {
            bVar16 = 1;
          }
        }
        iVar12 = *(int *)(iVar12 + 0x18);
      } while (iVar12 != 0);
    }
    if ((!(bool)(bVar16 & bVar18)) || (bVar1 || bVar10)) {
      if ((bool)((bVar10 ^ 1U) & bVar18 & bVar1)) {
        DAT_000f7b94._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        DAT_000f7b9c._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        DAT_000f7b9c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar14 = &DAT_000f7b94;
        DAT_000f7ba4._0_4_ = 0;
        DAT_000f7b94._0_4_ = 0;
        DAT_000f7ba4._4_4_ = DAT_000f7b94._4_4_;
        iVar12 = FUN_0007fe94(param_1[7],&DAT_000f7b94);
        goto joined_r0x00080e5c;
      }
    }
    else {
      DAT_000f7b7c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_000f7b84._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_000f7b84._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar14 = &DAT_000f7b7c;
      DAT_000f7b8c._0_4_ = 0;
      DAT_000f7b7c._0_4_ = 0;
      DAT_000f7b8c._4_4_ = DAT_000f7b7c._4_4_;
      iVar12 = FUN_0007ff8c(param_1[7],&DAT_000f7b7c,param_1 + 1,param_1 + 2);
joined_r0x00080e5c:
      if (iVar12 == 0) {
        FUN_0008012c(puVar14,param_1);
      }
    }
    xmlListWalk(iVar3,0x8012d,param_1);
    xmlListDelete(iVar3);
  }
  else {
    if (*(int *)(param_2 + 4) != 1) {
      FUN_0007fa30("processing namespaces axis (c14n)");
LAB_00080f04:
      FUN_0007fcb8("processing namespaces axis");
      return 0xffffffff;
    }
    iVar3 = xmlListCreate(0,&LAB_00080090_1);
    if (iVar3 == 0) {
      FUN_0007fcb8("creating namespaces list (c14n)");
      goto LAB_00080f04;
    }
    bVar16 = 0;
    iVar12 = param_2;
    do {
      for (piVar15 = *(int **)(iVar12 + 0x30); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        while (((piVar5 = (int *)xmlSearchNs(*(undefined4 *)(param_2 + 0x20),param_2,piVar15[3]),
                piVar15 == piVar5 && (iVar6 = FUN_000800f8(), iVar6 == 0)) &&
               (((code *)param_1[1] == (code *)0x0 ||
                (iVar6 = (*(code *)param_1[1])(param_1[2],piVar15,param_2), iVar6 != 0))))) {
          iVar6 = FUN_0007fe94(param_1[7],piVar15);
          if (iVar2 != 0) {
            FUN_0007fcf4(param_1[7],piVar15,param_2);
          }
          if (iVar6 == 0) {
            xmlListInsert(iVar3,piVar15);
          }
          iVar6 = xmlStrlen(piVar15[3]);
          piVar15 = (int *)*piVar15;
          if (iVar6 == 0) {
            bVar16 = 1;
          }
          if (piVar15 == (int *)0x0) goto LAB_0008067a;
        }
      }
LAB_0008067a:
      iVar12 = *(int *)(iVar12 + 0x14);
    } while (iVar12 != 0);
    bVar10 = (bool)(bVar16 ^ 1);
    if (iVar2 == 0) {
      bVar10 = false;
    }
    if (bVar10) {
      DAT_000f7b64._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_000f7b6c._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_000f7b6c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_000f7b74._0_4_ = 0;
      DAT_000f7b64._0_4_ = 0;
      DAT_000f7b74._4_4_ = DAT_000f7b64._4_4_;
      iVar12 = FUN_0007fe94(param_1[7],&DAT_000f7b64);
      if (iVar12 == 0) {
        FUN_0008012c(&DAT_000f7b64,param_1);
      }
    }
    xmlListWalk(iVar3,0x8012d,param_1);
    xmlListDelete(iVar3);
  }
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)param_1[7];
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0007fa30("shifting namespaces stack");
    }
    else {
      puVar4[1] = puVar4[2];
      puVar4[2] = *puVar4;
    }
  }
  if (*(int *)(param_2 + 4) != 1) {
    FUN_0007fa30("processing attributes axis");
LAB_00080e6a:
    FUN_0007fcb8("processing attributes axis");
    return 0xffffffff;
  }
  iVar3 = xmlListCreate(0,&LAB_000800b0_1);
  if (iVar3 == 0) {
    FUN_0007fcb8("creating attributes list");
    goto LAB_00080e6a;
  }
  iVar12 = param_1[8];
  if (iVar12 == 1) {
    for (iVar12 = *(int *)(param_2 + 0x2c); iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x18)) {
      if (((code *)param_1[1] == (code *)0x0) ||
         (iVar6 = (*(code *)param_1[1])(param_1[2],iVar12,param_2), iVar6 != 0)) {
        xmlListInsert(iVar3,iVar12);
      }
    }
LAB_000806f0:
    xmlListWalk(iVar3,&LAB_000801a8_1,param_1);
    xmlFreePropList(0);
    xmlListDelete(iVar3);
    if (iVar2 != 0) goto LAB_00080a68;
LAB_00080710:
    if (*(int *)(param_2 + 0xc) == 0) goto LAB_00080726;
LAB_00080714:
    iVar3 = FUN_00080354(param_1);
    if (iVar3 < 0) {
      FUN_0007fcb8("processing childrens list");
      return 0xffffffff;
    }
    if (iVar2 == 0) goto LAB_00080726;
  }
  else {
    if (iVar12 == 2) {
      puVar4 = *(undefined4 **)(param_2 + 0x2c);
      if (puVar4 == (undefined4 *)0x0) {
        if (iVar2 == 0) goto LAB_00080b1e;
        puVar11 = param_1 + 2;
        puVar17 = param_1 + 1;
        iVar12 = FUN_000802c0(puVar17,puVar11,*(undefined4 *)(param_2 + 0x14),"lang");
        if (iVar12 == 0) {
          iVar12 = FUN_000802c0(puVar17,puVar11,*(undefined4 *)(param_2 + 0x14),"space");
          if (iVar12 != 0) {
            xmlListInsert(iVar3,iVar12);
          }
        }
        else {
          xmlListInsert(iVar3,iVar12);
          iVar12 = FUN_000802c0(puVar17,puVar11,*(undefined4 *)(param_2 + 0x14),"space");
          if (iVar12 != 0) goto LAB_00080e96;
        }
LAB_00081030:
        local_54 = param_1 + 2;
        local_54 = (undefined4 *)
                   FUN_000802c0(param_1 + 1,local_54,*(undefined4 *)(param_2 + 0x14),"base");
        if (local_54 == (undefined4 *)0x0) goto LAB_00080a4a;
      }
      else {
        local_54 = (undefined4 *)0x0;
        iVar6 = 0;
        iVar12 = 0;
        do {
          if (((iVar2 == 0) || (*(int *)((int)puVar4 + 0x24) == 0)) ||
             (iVar13 = FUN_000800f8(), iVar13 == 0)) {
LAB_00080b90:
            if ((code *)param_1[1] != (code *)0x0) {
              iVar13 = (*(code *)param_1[1])(param_1[2],puVar4,param_2);
              if (iVar13 == 0) goto LAB_00080ba6;
            }
            xmlListInsert(iVar3,puVar4);
          }
          else if ((iVar6 == 0) &&
                  (iVar13 = xmlStrEqual(*(undefined4 *)((int)puVar4 + 8),"lang"), iVar13 != 0)) {
            iVar6 = (int)puVar4;
          }
          else if ((iVar12 == 0) &&
                  (iVar13 = xmlStrEqual(*(undefined4 *)((int)puVar4 + 8),"space"), iVar13 != 0)) {
            iVar12 = (int)puVar4;
          }
          else {
            if ((local_54 != (undefined4 *)0x0) ||
               (iVar13 = xmlStrEqual(*(undefined4 *)((int)puVar4 + 8),"base"), iVar13 == 0))
            goto LAB_00080b90;
            local_54 = puVar4;
          }
LAB_00080ba6:
          puVar4 = *(undefined4 **)((int)puVar4 + 0x18);
        } while (puVar4 != (undefined4 *)0x0);
        if (iVar2 == 0) {
LAB_00080b1e:
          xmlListWalk(iVar3,&LAB_000801a8_1,param_1);
          xmlFreePropList(0);
          xmlListDelete(iVar3);
          goto LAB_00080710;
        }
        if ((iVar6 != 0) ||
           (iVar6 = FUN_000802c0(param_1 + 1,param_1 + 2,*(undefined4 *)(param_2 + 0x14),"lang"),
           iVar6 != 0)) {
          xmlListInsert(iVar3,iVar6);
        }
        if (iVar12 == 0) {
          iVar12 = FUN_000802c0(param_1 + 1,param_1 + 2,*(undefined4 *)(param_2 + 0x14),"space");
          if (iVar12 != 0) {
            puVar4 = local_54;
LAB_00080e96:
            local_54 = puVar4;
            goto LAB_00080bca;
          }
        }
        else {
LAB_00080bca:
          xmlListInsert(iVar3,iVar12);
        }
        if (local_54 == (undefined4 *)0x0) goto LAB_00081030;
      }
      if (*(int *)((int)local_54 + 0x14) == 0) {
        FUN_0007fa30("processing xml:base attribute");
        iVar12 = 0;
      }
      else {
        iVar6 = xmlNodeListGetString(*param_1,*(undefined4 *)((int)local_54 + 0xc),1);
        if (iVar6 == 0) {
          FUN_0007fcb8("processing xml:base attribute - can\'t get attr value");
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(*(int *)((int)local_54 + 0x14) + 0x14);
          if (iVar12 != 0) {
            iVar13 = iVar6;
            do {
              iVar6 = iVar13;
              if (((code *)param_1[1] == (code *)0x0) ||
                 (iVar7 = (*(code *)param_1[1])(param_1[2],iVar12,*(undefined4 *)(iVar12 + 0x14)),
                 iVar7 != 0)) break;
              iVar7 = xmlHasNsProp(iVar12,"base","http://www.w3.org/XML/1998/namespace");
              if (iVar7 != 0) {
                iVar6 = xmlNodeListGetString(*param_1,*(undefined4 *)(iVar7 + 0xc),1);
                if (iVar6 == 0) {
                  (*xmlFree)(iVar13);
                  FUN_0007fcb8("processing xml:base attribute - can\'t get attr value");
                  iVar12 = 0;
                  goto LAB_00080a4e;
                }
                iVar8 = xmlStrlen();
                iVar7 = iVar6;
                if (((1 < iVar8) && (*(char *)(iVar8 + iVar6 + -2) == '.')) &&
                   (iVar7 = xmlStrcat(iVar6,&DAT_000d0ec4), iVar7 == 0)) {
                  (*xmlFree)(iVar6);
                  (*xmlFree)(iVar13);
                  FUN_0007fcb8("processing xml:base attribute - can\'t modify uri");
                  iVar12 = 0;
                  goto LAB_00080a4e;
                }
                iVar6 = xmlBuildURI(iVar13,iVar7);
                if (iVar6 == 0) {
                  (*xmlFree)(iVar7);
                  (*xmlFree)(iVar13);
                  FUN_0007fcb8("processing xml:base attribute - can\'t construct uri");
                  iVar12 = 0;
                  goto LAB_00080a4e;
                }
                (*xmlFree)(iVar7);
                (*xmlFree)(iVar13);
              }
              iVar12 = *(int *)(iVar12 + 0x14);
              iVar13 = iVar6;
            } while (iVar12 != 0);
          }
          iVar12 = xmlStrEqual(iVar6,"");
          if (iVar12 == 0) {
            iVar12 = xmlNewNsProp(0,*(undefined4 *)((int)local_54 + 0x24),"base",iVar6);
            if (iVar12 == 0) {
              (*xmlFree)(iVar6);
              FUN_0007fcb8("processing xml:base attribute - can\'t construct attribute");
            }
            else {
              (*xmlFree)();
              xmlListInsert(iVar3,iVar12);
              *(undefined4 *)(iVar12 + 0x18) = 0;
            }
          }
          else {
            (*xmlFree)(iVar6);
            iVar12 = 0;
          }
        }
      }
    }
    else {
      if (iVar12 != 0) goto LAB_000806f0;
      for (iVar12 = *(int *)(param_2 + 0x2c); iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x18)) {
        if (((code *)param_1[1] == (code *)0x0) ||
           (iVar6 = (*(code *)param_1[1])(param_1[2],iVar12,param_2), iVar6 != 0)) {
          xmlListInsert(iVar3,iVar12);
        }
      }
      if (iVar2 == 0) goto LAB_00080b1e;
      iVar12 = *(int *)(param_2 + 0x14);
      if ((iVar12 != 0) && ((code *)param_1[1] != (code *)0x0)) {
        uVar19 = (*(code *)param_1[1])(param_1[2],iVar12,*(undefined4 *)(iVar12 + 0x14));
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        if (((int)uVar19 == 0) && (iVar6 = *(int *)(param_2 + 0x14), iVar6 != 0)) {
          do {
            for (iVar13 = *(int *)(iVar6 + 0x2c); iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x18)) {
              if (*(int *)(iVar13 + 0x24) != 0) {
                iVar7 = FUN_000800f8(*(int *)(iVar13 + 0x24),iVar12);
                iVar12 = iVar13;
                if (iVar7 != 0) {
                  uVar19 = xmlListSearch(iVar3);
                  iVar12 = (int)((ulonglong)uVar19 >> 0x20);
                  if ((int)uVar19 == 0) {
                    xmlListInsert(iVar3,iVar13);
                    iVar12 = extraout_r1;
                  }
                }
              }
            }
            iVar6 = *(int *)(iVar6 + 0x14);
          } while (iVar6 != 0);
        }
      }
LAB_00080a4a:
      iVar12 = 0;
    }
LAB_00080a4e:
    xmlListWalk(iVar3,&LAB_000801a8_1,param_1);
    xmlFreePropList(iVar12);
    xmlListDelete(iVar3);
LAB_00080a68:
    xmlOutputBufferWriteString(param_1[4],&DAT_000cf9e0);
    if (*(int *)(param_2 + 0xc) != 0) goto LAB_00080714;
  }
  xmlOutputBufferWriteString(param_1[4],&DAT_000cde40);
  if ((*(int *)(param_2 + 0x24) != 0) &&
     (iVar2 = xmlStrlen(*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc)), 0 < iVar2)) {
    xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc));
    xmlOutputBufferWriteString(param_1[4],":");
  }
  xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(param_2 + 8));
  xmlOutputBufferWriteString(param_1[4],&DAT_000cf9e0);
  if (local_58 != 0) {
    param_1[6] = local_58;
    param_1[5] = 2;
  }
LAB_00080726:
  puVar4 = (undefined4 *)param_1[7];
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0007fa30("restoring namespaces stack");
    return 0;
  }
  puVar4[2] = local_38;
  *puVar4 = local_40;
  puVar4[1] = uStack_3c;
  return 0;
}
