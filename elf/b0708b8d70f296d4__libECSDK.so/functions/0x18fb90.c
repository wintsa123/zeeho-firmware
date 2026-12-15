// 功能：实现 GetError[abi:cxx11]：输出日志或调试信息；调用 ECSDK_MARKUP::CMarkup::GetError_abi_cxx11_、x_InitMarkup、SetDoc、FindElem、CMarkup，使用字符串 "root_has_sibling"，并访问全局量 LAB_0018fbf0，根据条件分支处理。
// 名称：GetError[abi:cxx11]
// 地址：0x18fb90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::GetError[abi:cxx11]() const */

void ECSDK_MARKUP::CMarkup::GetError_abi_cxx11_(void)

{
  string *in_r0;
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  string *psVar4;
  int in_r1;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *local_178;
  uint local_174;
  uint local_170 [4];
  undefined1 *local_160 [2];
  undefined1 auStack_158 [16];
  undefined1 *local_148 [2];
  undefined1 auStack_140 [16];
  undefined1 *local_130 [2];
  undefined1 auStack_128 [16];
  uint *local_118;
  uint local_114;
  uint local_110 [4];
  uint *local_100;
  uint local_fc;
  uint local_f8 [4];
  undefined4 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint *local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint *local_b8;
  uint local_b4;
  uint local_b0 [4];
  uint *local_a0;
  uint local_9c;
  uint local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 *local_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 local_68 [68];

  local_88 = local_80;
  local_70 = local_68;
  pcVar5 = *(char **)(in_r1 + 0x18);
  uStack_84 = 0;
  local_80[0] = 0;
  local_6c = 0;
  local_68[0] = 0;
  x_InitMarkup((CMarkup *)&local_88);
  SetDoc((CMarkup *)&local_88,pcVar5);
  *(string **)in_r0 = in_r0 + 8;
  iVar6 = 0;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
LAB_0018fbf0:
  iVar1 = FindElem((CMarkup *)&local_88,0);
  do {
    if (iVar1 == 0) {
      ~CMarkup((CMarkup *)&local_88);
      return;
    }
    local_174 = 0;
    local_170[0] = local_170[0] & 0xffffff00;
    local_178 = local_170;
    GetTagName_abi_cxx11_();
    iVar1 = std::__cxx11::string::compare((string *)local_160,"root_has_sibling");
    if (iVar1 == 0) {
      std::__cxx11::string::_M_replace
                ((string *)&local_178,0,local_174,"root element has sibling",0x18);
    }
    else {
      iVar1 = std::__cxx11::string::compare((string *)local_160,"no_root_element");
      if (iVar1 == 0) {
        std::__cxx11::string::_M_replace((string *)&local_178,0,local_174,"no root element",0xf);
      }
      else {
        iVar1 = std::__cxx11::string::compare((string *)local_160,"lone_end_tag");
        if (iVar1 == 0) {
          x_GetAttrib_abi_cxx11_((int)&local_100,(char *)&local_88);
          puVar3 = (undefined4 *)
                   std::__cxx11::string::_M_replace((string *)&local_100,0,0,"lone end tag \'",0xe);
          puVar7 = puVar3 + 2;
          local_e8 = (undefined4 *)*puVar3;
          if (local_e8 == puVar7) {
            local_e0 = *puVar7;
            uStack_dc = puVar3[3];
            uStack_d8 = puVar3[4];
            uStack_d4 = puVar3[5];
            local_e8 = &local_e0;
          }
          else {
            local_e0 = puVar3[2];
          }
          local_e4 = puVar3[1];
          *puVar3 = puVar7;
          puVar3[1] = 0;
          *(undefined1 *)(puVar3 + 2) = 0;
          puVar3 = (undefined4 *)std::__cxx11::string::append((string *)&local_e8,"\' at offset ");
          puVar2 = puVar3 + 2;
          local_d0 = (uint *)*puVar3;
          if (local_d0 == puVar2) {
            local_c8 = *puVar2;
            uStack_c4 = puVar3[3];
            uStack_c0 = puVar3[4];
            uStack_bc = puVar3[5];
            local_d0 = &local_c8;
          }
          else {
            local_c8 = puVar3[2];
          }
          local_cc = puVar3[1];
          puVar3[1] = 0;
          *(undefined1 *)(puVar3 + 2) = 0;
          *puVar3 = puVar2;
          x_GetAttrib_abi_cxx11_((int)&local_b8,(char *)&local_88);
          if (local_d0 == &local_c8) {
            uVar8 = 0xf;
          }
          else {
            uVar8 = local_c8;
          }
          if (uVar8 < local_cc + local_b4) {
            if (local_b8 == local_b0) {
              uVar8 = 0xf;
            }
            else {
              uVar8 = local_b0[0];
            }
            if (uVar8 < local_cc + local_b4) goto LAB_0018fe5a;
            puVar3 = (undefined4 *)
                     std::__cxx11::string::_M_replace
                               ((string *)&local_b8,0,0,(char *)local_d0,local_cc);
          }
          else {
LAB_0018fe5a:
            puVar3 = (undefined4 *)
                     std::__cxx11::string::_M_append((string *)&local_d0,(char *)local_b8,local_b4);
          }
          puVar2 = puVar3 + 2;
          local_a0 = (uint *)*puVar3;
          if (local_a0 == puVar2) {
            local_98 = *puVar2;
            uStack_94 = puVar3[3];
            uStack_90 = puVar3[4];
            uStack_8c = puVar3[5];
            local_a0 = &local_98;
          }
          else {
            local_98 = puVar3[2];
          }
          local_9c = puVar3[1];
          *puVar3 = puVar2;
          puVar3[1] = 0;
          *(undefined1 *)(puVar3 + 2) = 0;
          std::__cxx11::string::operator=((string *)&local_178,(string *)&local_a0);
          if (local_a0 != &local_98) {
            operator_delete(local_a0);
          }
          if (local_b8 != local_b0) {
            operator_delete(local_b8);
          }
          if (local_d0 != &local_c8) {
            operator_delete(local_d0);
          }
          if (local_e8 != &local_e0) {
            operator_delete(local_e8);
          }
          puVar2 = local_100;
          if (local_100 == local_f8) goto LAB_0018fc34;
        }
        else {
          iVar1 = std::__cxx11::string::compare((string *)local_160,"unended_start_tag");
          if (iVar1 == 0) {
            x_GetAttrib_abi_cxx11_((int)local_148,(char *)&local_88);
            psVar4 = (string *)
                     std::__cxx11::string::_M_replace((string *)local_148,0,0,"start tag \'",0xb);
            std::__cxx11::string::string((string *)local_130,psVar4);
            psVar4 = (string *)std::__cxx11::string::append((string *)local_130,"\' at offset ");
            std::__cxx11::string::string((string *)&local_118,psVar4);
            x_GetAttrib_abi_cxx11_((int)&local_100,(char *)&local_88);
            if (local_118 == local_110) {
              uVar8 = 0xf;
            }
            else {
              uVar8 = local_110[0];
            }
            if (uVar8 < local_114 + local_fc) {
              if (local_100 == local_f8) {
                uVar8 = 0xf;
              }
              else {
                uVar8 = local_f8[0];
              }
              if (uVar8 < local_114 + local_fc) goto LAB_00190080;
              puVar3 = (undefined4 *)
                       std::__cxx11::string::_M_replace
                                 ((string *)&local_100,0,0,(char *)local_118,local_114);
            }
            else {
LAB_00190080:
              puVar3 = (undefined4 *)
                       std::__cxx11::string::_M_append
                                 ((string *)&local_118,(char *)local_100,local_fc);
            }
            puVar7 = puVar3 + 2;
            local_e8 = (undefined4 *)*puVar3;
            if (local_e8 == puVar7) {
              local_e0 = *puVar7;
              uStack_dc = puVar3[3];
              uStack_d8 = puVar3[4];
              uStack_d4 = puVar3[5];
              local_e8 = &local_e0;
            }
            else {
              local_e0 = puVar3[2];
            }
            local_e4 = puVar3[1];
            *puVar3 = puVar7;
            puVar3[1] = 0;
            *(undefined1 *)(puVar3 + 2) = 0;
            psVar4 = (string *)
                     std::__cxx11::string::append
                               ((string *)&local_e8," expecting end tag at offset ");
            std::__cxx11::string::string((string *)&local_d0,psVar4);
            x_GetAttrib_abi_cxx11_((int)&local_b8,(char *)&local_88);
            puVar2 = &local_c8;
            uVar8 = 0x1900f9;
            if (local_d0 != puVar2) {
              uVar8 = local_c8;
            }
            if (local_d0 == puVar2) {
              uVar8 = 0xf;
            }
            if (uVar8 < local_cc + local_b4) {
              if (local_b8 == local_b0) {
                uVar8 = 0xf;
              }
              else {
                uVar8 = local_b0[0];
              }
              if (uVar8 < local_cc + local_b4) goto LAB_00190134;
              puVar3 = (undefined4 *)
                       std::__cxx11::string::_M_replace
                                 ((string *)&local_b8,0,0,(char *)local_d0,local_cc);
            }
            else {
LAB_00190134:
              puVar3 = (undefined4 *)
                       std::__cxx11::string::_M_append
                                 ((string *)&local_d0,(char *)local_b8,local_b4);
            }
            puVar9 = puVar3 + 2;
            local_a0 = (uint *)*puVar3;
            if (local_a0 == puVar9) {
              local_98 = *puVar9;
              uStack_94 = puVar3[3];
              uStack_90 = puVar3[4];
              uStack_8c = puVar3[5];
              local_a0 = &local_98;
            }
            else {
              local_98 = puVar3[2];
            }
            local_9c = puVar3[1];
            *puVar3 = puVar9;
            puVar3[1] = 0;
            *(undefined1 *)(puVar3 + 2) = 0;
            std::__cxx11::string::operator=((string *)&local_178,(string *)&local_a0);
            if (local_a0 != &local_98) {
              operator_delete(local_a0);
            }
            if (local_b8 != local_b0) {
              operator_delete(local_b8);
            }
            if (local_d0 != puVar2) {
              operator_delete(local_d0);
            }
            if (local_e8 != &local_e0) {
              operator_delete(local_e8);
            }
            if (local_100 != local_f8) {
              operator_delete(local_100);
            }
            if (local_118 != local_110) {
              operator_delete(local_118);
            }
            if (local_130[0] != auStack_128) {
              operator_delete(local_130[0]);
            }
            if (local_148[0] != auStack_140) {
              operator_delete(local_148[0]);
            }
            goto LAB_0018fc34;
          }
          iVar1 = std::__cxx11::string::compare((string *)local_160,"first_tag_syntax");
          if (iVar1 == 0) {
            x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
            psVar4 = (string *)
                     std::__cxx11::string::_M_replace
                               ((string *)&local_d0,0,0,"tag syntax error at offset ",0x1b);
            std::__cxx11::string::string((string *)&local_b8,psVar4);
            psVar4 = (string *)
                     std::__cxx11::string::append
                               ((string *)&local_b8," expecting tag name / ! or ?");
LAB_00190364:
            std::__cxx11::string::string((string *)&local_a0,psVar4);
            std::__cxx11::string::operator=((string *)&local_178,(string *)&local_a0);
            if (local_a0 != &local_98) {
              operator_delete(local_a0);
            }
            if (local_b8 != local_b0) {
              operator_delete(local_b8);
            }
            if (local_d0 != &local_c8) {
              operator_delete(local_d0);
            }
            goto LAB_0018fc34;
          }
          iVar1 = std::__cxx11::string::compare((string *)local_160,"exclamation_tag_syntax");
          if (iVar1 == 0) {
            x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
            psVar4 = (string *)
                     std::__cxx11::string::replace
                               ((string *)&local_d0,0,0,"tag syntax error at offset ",0x1b);
            std::__cxx11::string::string((string *)&local_b8,psVar4);
            psVar4 = (string *)
                     std::__cxx11::string::append
                               ((string *)&local_b8," expecting \'DOCTYPE\' [ or -");
            goto LAB_00190364;
          }
          iVar1 = std::__cxx11::string::compare((string *)local_160,"doctype_tag_syntax");
          if (iVar1 == 0) {
            x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
            psVar4 = (string *)
                     std::__cxx11::string::replace
                               ((string *)&local_d0,0,0,"tag syntax error at offset ",0x1b);
            std::__cxx11::string::string((string *)&local_b8,psVar4);
            psVar4 = (string *)
                     std::__cxx11::string::append
                               ((string *)&local_b8," expecting markup declaration");
            goto LAB_00190364;
          }
          iVar1 = std::__cxx11::string::compare((string *)local_160,"comment_tag_syntax");
          if (iVar1 == 0) {
            x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
            psVar4 = (string *)
                     std::__cxx11::string::replace
                               ((string *)&local_d0,0,0,"tag syntax error at offset ",0x1b);
            std::__cxx11::string::string((string *)&local_b8,psVar4);
            psVar4 = (string *)
                     std::__cxx11::string::append
                               ((string *)&local_b8," expecting - to begin comment");
            goto LAB_00190364;
          }
          iVar1 = std::__cxx11::string::compare((string *)local_160,"cdata_section_syntax");
          if (iVar1 == 0) {
            x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
            psVar4 = (string *)
                     std::__cxx11::string::insert
                               ((string *)&local_d0,0,"tag syntax error at offset ");
            std::__cxx11::string::string((string *)&local_b8,psVar4);
            psVar4 = (string *)
                     std::__cxx11::string::append((string *)&local_b8," expecting \'CDATA\'");
            goto LAB_00190364;
          }
          iVar1 = std::__cxx11::string::compare((string *)local_160,"unterminated_tag_syntax");
          if (iVar1 != 0) goto LAB_0018fc34;
          x_GetAttrib_abi_cxx11_((int)&local_b8,(char *)&local_88);
          psVar4 = (string *)
                   std::__cxx11::string::insert((string *)&local_b8,0,"unterminated tag at offset ")
          ;
          std::__cxx11::string::string((string *)&local_a0,psVar4);
          std::__cxx11::string::operator=((string *)&local_178,(string *)&local_a0);
          if (local_a0 != &local_98) {
            operator_delete(local_a0);
          }
          puVar2 = local_b8;
          if (local_b8 == local_b0) goto LAB_0018fc34;
        }
        operator_delete(puVar2);
      }
    }
LAB_0018fc34:
    if ((local_174 == 0) || (iVar6 = iVar6 + 1, iVar6 == 1)) {
      iVar1 = std::__cxx11::string::compare((string *)local_160,"file_error");
      if (iVar1 == 0) {
        x_GetAttrib_abi_cxx11_((int)&local_a0,(char *)&local_88);
        uVar8 = local_170[0];
        puVar2 = local_178;
        if (local_a0 == &local_98) {
          uVar8 = local_9c;
          if (local_9c != 0) {
            if (local_9c == 1) {
              *(undefined1 *)local_178 = (undefined1)local_98;
              uVar8 = local_9c;
            }
            else {
              memcpy(local_178,&local_98,local_9c);
              uVar8 = local_9c;
            }
          }
          *(undefined1 *)((int)local_178 + uVar8) = 0;
          local_174 = uVar8;
        }
        else {
          local_178 = local_a0;
          local_174 = local_9c;
          if ((puVar2 == local_170) || (local_170[0] = local_98, puVar2 == (uint *)0x0)) {
            local_170[0] = local_98;
            local_a0 = &local_98;
          }
          else {
            local_a0 = puVar2;
            local_98 = uVar8;
          }
        }
        local_9c = 0;
        *(undefined1 *)local_a0 = 0;
        puVar2 = local_a0;
        if (local_a0 != &local_98) {
LAB_0018fc9e:
          operator_delete(puVar2);
        }
      }
      else {
        iVar1 = std::__cxx11::string::compare((string *)local_160,"bom");
        if (iVar1 == 0) {
          std::__cxx11::string::_M_replace((string *)&local_178,0,local_174,"BOM +",5);
        }
        else {
          iVar1 = std::__cxx11::string::compare((string *)local_160,"read");
          if ((((iVar1 == 0) ||
               (iVar1 = std::__cxx11::string::compare((string *)local_160,"write"), iVar1 == 0)) ||
              (iVar1 = std::__cxx11::string::compare((string *)local_160,"converted_to"), iVar1 == 0
              )) || (iVar1 = std::__cxx11::string::compare((string *)local_160,"converted_from"),
                    iVar1 == 0)) {
            iVar1 = std::__cxx11::string::compare((string *)local_160,"converted_to");
            if (iVar1 == 0) {
              std::__cxx11::string::assign((string *)&local_178,"to ");
            }
            x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
            if (local_cc != 0) {
              local_a0 = &local_98;
              FUN_00188f14((string *)&local_a0,local_d0,(undefined1 *)(local_cc + (int)local_d0));
              std::__cxx11::string::append((string *)&local_a0," ");
              std::__cxx11::string::_M_append((string *)&local_178,(char *)local_a0,local_9c);
              if (local_a0 != &local_98) {
                operator_delete(local_a0);
              }
            }
            x_GetAttrib_abi_cxx11_((int)&local_b8,(char *)&local_88);
            puVar3 = (undefined4 *)
                     std::__cxx11::string::_M_replace((string *)&local_b8,0,0,"length ",7);
            puVar2 = puVar3 + 2;
            local_a0 = (uint *)*puVar3;
            if (local_a0 == puVar2) {
              local_98 = *puVar2;
              uStack_94 = puVar3[3];
              uStack_90 = puVar3[4];
              uStack_8c = puVar3[5];
              local_a0 = &local_98;
            }
            else {
              local_98 = puVar3[2];
            }
            local_9c = puVar3[1];
            *puVar3 = puVar2;
            puVar3[1] = 0;
            *(undefined1 *)(puVar3 + 2) = 0;
            std::__cxx11::string::_M_append((string *)&local_178,(char *)local_a0,local_9c);
            if (local_a0 != &local_98) {
              operator_delete(local_a0);
            }
            if (local_b8 != local_b0) {
              operator_delete(local_b8);
            }
            iVar1 = std::__cxx11::string::compare((string *)local_160,"converted_from");
            if (iVar1 == 0) {
              std::__cxx11::string::append((string *)&local_178," to");
            }
          }
          else {
            iVar1 = std::__cxx11::string::compare((string *)local_160,"nulls_removed");
            if (iVar1 != 0) {
              iVar1 = std::__cxx11::string::compare((string *)local_160,"conversion_loss");
              if (iVar1 == 0) {
                std::__cxx11::string::assign((string *)&local_178,"(chars lost in conversion!)");
              }
              else {
                iVar1 = std::__cxx11::string::compare((string *)local_160,"utf8_detection");
                if (iVar1 == 0) {
                  std::__cxx11::string::assign((string *)&local_178,"(used UTF-8 detection)");
                }
                else {
                  iVar1 = std::__cxx11::string::compare((string *)local_160,"endian_swap");
                  if (iVar1 == 0) {
                    std::__cxx11::string::assign((string *)&local_178,"endian swap");
                  }
                  else {
                    iVar1 = std::__cxx11::string::compare((string *)local_160,"truncation_error");
                    if (iVar1 == 0) {
                      x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
                      psVar4 = (string *)
                               std::__cxx11::string::insert((string *)&local_d0,0,"encoding ");
                      std::__cxx11::string::string((string *)&local_b8,psVar4);
                      psVar4 = (string *)
                               std::__cxx11::string::append((string *)&local_b8," adjustment error")
                      ;
                      goto LAB_00190288;
                    }
                  }
                }
              }
              goto LAB_0018fca2;
            }
            x_GetAttrib_abi_cxx11_((int)&local_d0,(char *)&local_88);
            psVar4 = (string *)std::__cxx11::string::insert((string *)&local_d0,0,"removed ");
            std::__cxx11::string::string((string *)&local_b8,psVar4);
            psVar4 = (string *)std::__cxx11::string::append((string *)&local_b8," nulls");
LAB_00190288:
            std::__cxx11::string::string((string *)&local_a0,psVar4);
            std::__cxx11::string::operator=((string *)&local_178,(string *)&local_a0);
            if (local_a0 != &local_98) {
              operator_delete(local_a0);
            }
            if (local_b8 != local_b0) {
              operator_delete(local_b8);
            }
          }
          puVar2 = local_d0;
          if (local_d0 != &local_c8) goto LAB_0018fc9e;
        }
      }
LAB_0018fca2:
      if (local_174 != 0) {
        if (*(int *)(in_r0 + 4) != 0) {
          std::__cxx11::string::append(in_r0," ");
        }
        std::__cxx11::string::_M_append(in_r0,(char *)local_178,local_174);
      }
    }
    if (local_160[0] != auStack_158) {
      operator_delete(local_160[0]);
    }
    if (local_178 == local_170) goto LAB_0018fbf0;
    operator_delete(local_178);
    iVar1 = FindElem((CMarkup *)&local_88,0);
  } while( true );
}
