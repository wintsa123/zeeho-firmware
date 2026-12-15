// 功能：实现 GetTagName[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::GetTagName_abi_cxx11_、x_GetTagName_abi_cxx11_、std::__cxx11::string::assign、TokenPos::FindName、FUN_00188f14，使用字符串 "#cdata-section"，并访问全局量 LAB_0018bb48，根据条件分支处理。
// 名称：GetTagName[abi:cxx11]
// 地址：0x18bae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* ECSDK_MARKUP::CMarkup::GetTagName[abi:cxx11]() const */

void ECSDK_MARKUP::CMarkup::GetTagName_abi_cxx11_(void)

{
  string *in_r0;
  undefined4 *******pppppppuVar1;
  int *in_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *******local_68 [2];
  undefined4 ******appppppuStack_60 [4];
  undefined4 *******local_50 [2];
  undefined4 ******appppppuStack_48 [4];
  undefined4 *******local_38;
  byte *local_34;
  undefined4 *******local_30;
  int local_2c;
  int local_28;
  undefined4 local_1c;

  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  iVar4 = in_r1[0x13];
  *(string **)in_r0 = in_r0 + 8;
  if (iVar4 == 0) {
    if (in_r1[0xd] != 0) {
      x_GetTagName_abi_cxx11_((int)&local_38);
      std::__cxx11::string::operator=(in_r0,(string *)&local_38);
      pppppppuVar1 = local_38;
      if ((undefined4 ********)local_38 != &local_30) goto LAB_0018bb48;
    }
  }
  else {
    iVar4 = in_r1[0x11];
    if (iVar4 != 0x10) {
      if (iVar4 < 0x11) {
        if (iVar4 != 4) {
          if (iVar4 == 8) {
            std::__cxx11::string::assign(in_r0,"#cdata-section");
            return;
          }
          if (iVar4 != 2) {
            return;
          }
        }
        std::__cxx11::string::assign(in_r0,"#text");
        return;
      }
      if (iVar4 == 0x40) {
        local_2c = *in_r1;
        local_28 = in_r1[0x14];
        local_30 = (undefined4 *******)(in_r1[0x12] + 2);
        local_1c = 0;
        pbVar5 = (byte *)(local_2c + (int)local_30);
        if ((*(byte *)(local_2c + (int)local_30) - 9 < 0x18) &&
           ("[ECTimerManager]run: end"[*(byte *)(local_2c + (int)local_30) + 0x13] != '\0')) {
          pbVar6 = (byte *)(in_r1[0x12] + 3 + local_2c);
          do {
            pbVar5 = pbVar6;
            local_30 = (undefined4 *******)(pbVar5 + -local_2c);
            if (0x17 < *pbVar5 - 9) break;
            pbVar6 = pbVar5 + 1;
          } while ("[ECTimerManager]run: end"[*pbVar5 + 0x13] != '\0');
        }
        local_38 = local_30;
        uVar3 = (uint)*pbVar5;
        if (uVar3 == 0) {
          return;
        }
        pbVar5 = (byte *)(local_2c + (int)local_30);
        do {
          if ((uVar3 - 9 < 0x54) && ((&DAT_002ca55f)[uVar3] != '\0')) break;
          local_30 = (undefined4 *******)((int)local_30 + 1);
          pbVar5 = pbVar5 + 1;
          uVar3 = (uint)*pbVar5;
        } while (uVar3 != 0);
        if (local_38 == local_30) {
          local_30 = (undefined4 *******)((int)local_30 + 1);
        }
        local_34 = (byte *)((int)local_30 + -1);
        iVar4 = TokenPos::FindName((TokenPos *)&local_38);
        if (iVar4 == 0) {
          return;
        }
        local_50[0] = appppppuStack_48;
        FUN_00188f14((string *)local_50,(byte *)((int)local_38 + local_2c),
                     (byte *)((int)local_38 + local_2c) + (int)(local_34 + (1 - (int)local_38)));
        std::__cxx11::string::operator=(in_r0,(string *)local_50);
        pppppppuVar1 = local_50[0];
        if (local_50[0] == appppppuStack_48) {
          return;
        }
        goto LAB_0018bb48;
      }
      if (iVar4 != 0x80) {
        if (iVar4 == 0x20) {
          std::__cxx11::string::assign(in_r0,"#comment");
          return;
        }
        return;
      }
    }
    iVar7 = *in_r1;
    iVar4 = in_r1[0x12] + 2;
    uVar3 = (uint)*(byte *)(iVar7 + iVar4);
    pbVar5 = (byte *)(iVar7 + iVar4);
    if (uVar3 != 0) {
      uVar2 = uVar3 - 9;
      pbVar6 = pbVar5;
      if (((uVar2 & 0xff) < 0x18) && ("[ECTimerManager]run: end"[uVar3 + 0x13] != '\0')) {
        pbVar6 = (byte *)(in_r1[0x12] + 3 + iVar7);
        do {
          pbVar5 = pbVar6;
          uVar3 = (uint)*pbVar5;
          iVar4 = (int)pbVar5 - iVar7;
          if (uVar3 == 0) {
            return;
          }
          uVar2 = uVar3 - 9;
        } while (((uVar2 & 0xff) < 0x18) &&
                (pbVar6 = pbVar5 + 1, "[ECTimerManager]run: end"[uVar3 + 0x13] != '\0'));
        pbVar6 = (byte *)(iVar7 + iVar4);
      }
      iVar7 = iVar4;
      while ((0x53 < (uVar2 & 0xff) || ((&DAT_002ca55f)[uVar3] == '\0'))) {
        pbVar6 = pbVar6 + 1;
        uVar3 = (uint)*pbVar6;
        iVar7 = iVar7 + 1;
        if (uVar3 == 0) break;
        uVar2 = uVar3 - 9;
      }
      if (iVar7 == iVar4) {
        iVar7 = iVar7 + 1;
      }
      local_68[0] = appppppuStack_60;
      FUN_00188f14(local_68,pbVar5,pbVar5 + (iVar7 - iVar4));
      std::__cxx11::string::operator=(in_r0,(string *)local_68);
      pppppppuVar1 = local_68[0];
      if (local_68[0] != appppppuStack_60) {
LAB_0018bb48:
        operator_delete(pppppppuVar1);
        return;
      }
    }
  }
  return;
}
