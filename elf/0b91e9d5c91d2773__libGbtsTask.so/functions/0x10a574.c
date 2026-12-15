// 功能：实现 av2HandleAvrcpImagingPrim：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、getIndexFromAvrcpConnId、CsrPmemAlloc，使用字符串 "Invalid AVRCP Imaging prim: 0x%04X "，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：av2HandleAvrcpImagingPrim
// 地址：0x10a574
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void av2HandleAvrcpImagingPrim(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  void *pvVar6;
  undefined2 *puVar7;
  char *param0;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  size_t __n;

  iVar2 = __stack_chk_guard;
  sVar1 = *param_2;
  if (4 < (ushort)(sVar1 + 0x8000U)) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"Invalid AVRCP Imaging prim: 0x%04X\n",sVar1);
        return;
      }
      goto LAB_0010a754;
    }
    goto LAB_0010a5a2;
  }
  switch(sVar1) {
  case -0x7fff:
    iVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (param_2[8] == 0x20) {
      iVar12 = iVar5 * 0xac + param_1;
      pvVar6 = (void *)CsrPmemAlloc((uint)*(ushort *)(iVar12 + 0x2e) + (uint)(ushort)param_2[2]);
      if (*(void **)(iVar12 + 0x30) != (void *)0x0) {
        memcpy(pvVar6,*(void **)(iVar12 + 0x30),(uint)*(ushort *)(iVar12 + 0x2e));
        CsrPmemFree(*(undefined4 *)(iVar12 + 0x30));
      }
      iVar12 = param_1 + iVar5 * 0xac;
      memcpy((void *)((uint)*(ushort *)(iVar12 + 0x2e) + (int)pvVar6),
             (void *)(*(int *)(param_2 + 6) + (uint)(ushort)param_2[3]),(uint)(ushort)param_2[2]);
      *(void **)(iVar12 + 0x30) = pvVar6;
      uVar11 = param_2[2] + *(short *)(iVar12 + 0x2e);
      *(ushort *)(iVar12 + 0x2e) = uVar11;
      iVar12 = CsrBtBuildXmlTree(*(undefined4 *)(iVar12 + 0x30),(uint)uVar11);
      if (iVar12 == 0) {
        iVar12 = ap_is_log_enable();
        if ((iVar12 == 0) || (iVar12 = get_log_level(), iVar12 < 1)) {
          param0 = (char *)0x0;
        }
        else {
          __android_log_print(6,&DAT_002fd634,"The image properties is not valid\n");
          param0 = (char *)0x0;
        }
      }
      else {
        __n = (uint)uVar11 << 1;
        pvVar6 = (void *)CsrPmemAlloc(__n);
        param0 = memset(pvVar6,0,__n);
        iVar8 = CsrBtStrICmp(*(undefined4 *)(iVar12 + 4),s_image_properties_0046d4ec);
        if (iVar8 == 0) {
          uVar9 = sprintf(param0,"image-properties for handle: %s\n",
                          (char *)(param_1 + iVar5 * 0xac + 0x34));
          iVar8 = CsrBtStrICmp(*(undefined4 *)(*(int *)(iVar12 + 0xc) + 4),s_version_0046d500);
          if (iVar8 == 0) {
            iVar8 = sprintf(param0 + (uVar9 & 0xffff),"%s: ",
                            *(undefined4 *)(*(int *)(iVar12 + 0xc) + 4));
            uVar9 = iVar8 + (uVar9 & 0xffff) & 0xffff;
            iVar8 = sprintf(param0 + uVar9,"%s\n",*(char **)(*(int *)(iVar12 + 0xc) + 8));
            iVar12 = *(int *)(iVar12 + 0x10);
            uVar9 = iVar8 + uVar9 & 0xffff;
            if (iVar12 != 0) {
              do {
                iVar8 = CsrBtStrICmp(*(undefined4 *)(iVar12 + 4),s_native_0046d508);
                if (((iVar8 == 0) ||
                    (iVar8 = CsrBtStrICmp(*(undefined4 *)(iVar12 + 4),s_variant_0046d510),
                    iVar8 == 0)) ||
                   (iVar8 = CsrBtStrICmp(*(undefined4 *)(iVar12 + 4),s_attachment_0046d518),
                   iVar8 == 0)) {
                  iVar8 = sprintf(param0 + uVar9,"\n%s: \n",*(char **)(iVar12 + 4));
                  uVar9 = iVar8 + uVar9 & 0xffff;
                  for (iVar8 = *(int *)(iVar12 + 0xc); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0xc)) {
                    iVar10 = CsrBtStrICmp(*(undefined4 *)(iVar8 + 4),s_encoding_0046d524);
                    if (((((iVar10 == 0) ||
                          (iVar10 = CsrBtStrICmp(*(undefined4 *)(iVar8 + 4),s_pixel_0046d530),
                          iVar10 == 0)) ||
                         ((iVar10 = CsrBtStrICmp(*(undefined4 *)(iVar8 + 4),s_maxsize_0046d538),
                          iVar10 == 0 ||
                          ((iVar10 = CsrBtStrICmp(*(undefined4 *)(iVar8 + 4),s_content_type_0046d540
                                                 ), iVar10 == 0 ||
                           (iVar10 = CsrBtStrICmp(*(undefined4 *)(iVar8 + 4),&DAT_0046d550),
                           iVar10 == 0)))))) ||
                        (iVar10 = CsrBtStrICmp(*(undefined4 *)(iVar8 + 4),&DAT_0046d558),
                        iVar10 == 0)) ||
                       (iVar10 = CsrBtStrICmp(*(undefined4 *)(iVar8 + 4),s_transformation_0046d560),
                       iVar10 == 0)) {
                      iVar10 = sprintf(param0 + uVar9,"%s: ",*(undefined4 *)(iVar8 + 4));
                      uVar9 = iVar10 + uVar9 & 0xffff;
                      iVar10 = sprintf(param0 + uVar9,"%s\n",*(char **)(iVar8 + 8));
                      uVar9 = iVar10 + uVar9 & 0xffff;
                    }
                    else {
                      iVar10 = ap_is_log_enable();
                      if ((iVar10 != 0) && (iVar10 = get_log_level(), 0 < iVar10)) {
                        __android_log_print(6,&DAT_002fd634,
                                            "The following unexpected attribute is found: %s\n",
                                            *(undefined4 *)(iVar8 + 4));
                      }
                    }
                  }
                }
                else {
                  iVar8 = ap_is_log_enable();
                  if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
                    __android_log_print(6,&DAT_002fd634,
                                        "The following unexpected element is found: %s\n",
                                        *(undefined4 *)(iVar12 + 4));
                  }
                }
                iVar12 = *(int *)(iVar12 + 0x10);
              } while (iVar12 != 0);
            }
          }
        }
        else {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
            __android_log_print(6,&DAT_002fd634,"The following unexpected element is found: %s\n",
                                *(undefined4 *)(iVar12 + 4));
          }
        }
      }
      iVar12 = ap_is_log_enable();
      if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
        __android_log_print(4,&DAT_002fd634,"%s",param0);
      }
      CsrPmemFree(param0);
    }
    else {
      iVar12 = ap_is_log_enable();
      if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
        __android_log_print(4,&DAT_002fd634,"Get Image Properties failed; reason: 0x%04x\n",
                            param_2[8]);
      }
    }
    param_1 = iVar5 * 0xac + param_1;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x30));
    iVar5 = __stack_chk_guard;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x2e) = 0;
    if (iVar2 != iVar5) goto LAB_0010a754;
    goto LAB_000dd3c0;
  case -0x7ffe:
    iVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if (*(int *)(iVar5 * 0xac + param_1 + 0x3c) != 0) {
      CsrBtFwrite(*(int *)(param_2 + 6) + (uint)(ushort)param_2[3],param_2[2],1);
    }
    puVar7 = (undefined2 *)CsrPmemAlloc(6);
    *puVar7 = 3;
    uVar4 = CsrSchedTaskQueueGet();
    puVar7[1] = uVar4;
    uVar3 = *(undefined1 *)(iVar5 * 0xac + param_1 + 0x18);
    *(undefined1 *)((int)puVar7 + 5) = 1;
    break;
  case -0x7ffd:
    iVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    if ((param_2[8] == 0x20) && (*(int *)(iVar5 * 0xac + param_1 + 0x3c) != 0)) {
      CsrBtFwrite(*(int *)(param_2 + 6) + (uint)(ushort)param_2[3],param_2[2],1);
    }
    CsrPmemFree(*(undefined4 *)(param_2 + 6));
    if (*(int *)(iVar5 * 0xac + param_1 + 0x3c) != 0) {
      CsrBtFclose();
    }
    iVar12 = iVar5 * 0xac + 0x40;
    if (((*(char *)(param_1 + iVar12) != '\0') &&
        (iVar12 = chmod((char *)(iVar12 + param_1),0x1b6), iVar12 == -1)) &&
       ((iVar12 = ap_is_log_enable(), iVar12 != 0 && (iVar12 = get_log_level(), 0 < iVar12)))) {
      __android_log_print(6,&DAT_002fd634,"chmod fail");
    }
    handleAvrcpImagingClientGetCoverartCfm(param_2);
    *(undefined4 *)(iVar5 * 0xac + param_1 + 0x3c) = 0;
    goto LAB_0010a5a2;
  case -0x7ffc:
    iVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    iVar12 = ap_is_log_enable();
    if ((iVar12 != 0) && (iVar12 = get_log_level(), 1 < iVar12)) {
      __android_log_print(4,&DAT_002fd634,"Abort Complete\n");
    }
    if (*(int *)(iVar5 * 0xac + param_1 + 0x3c) != 0) {
      CsrBtFclose();
    }
    iVar12 = iVar5 * 0xac + 0x40;
    *(undefined4 *)(param_1 + iVar5 * 0xac + 0x3c) = 0;
    if ((((*(char *)(param_1 + iVar12) != '\0') &&
         (iVar12 = chmod((char *)(param_1 + iVar12),0x1b6), iVar12 == -1)) &&
        (iVar12 = ap_is_log_enable(), iVar12 != 0)) && (iVar12 = get_log_level(), 0 < iVar12)) {
      __android_log_print(6,&DAT_002fd634,"chmod fail");
    }
    param_1 = iVar5 * 0xac + param_1;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x2e) = 0;
LAB_0010a5a2:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
    goto LAB_0010a754;
  default:
    iVar5 = getIndexFromAvrcpConnId(param_1,(char)param_2[1]);
    iVar12 = iVar5 * 0xac + param_1;
    pvVar6 = (void *)CsrPmemAlloc((uint)*(ushort *)(iVar12 + 0x2e) + (uint)(ushort)param_2[2]);
    if (*(void **)(iVar12 + 0x30) != (void *)0x0) {
      memcpy(pvVar6,*(void **)(iVar12 + 0x30),(uint)*(ushort *)(iVar12 + 0x2e));
      CsrPmemFree(*(undefined4 *)(iVar12 + 0x30));
    }
    param_1 = iVar5 * 0xac + param_1;
    memcpy((void *)((uint)*(ushort *)(param_1 + 0x2e) + (int)pvVar6),
           (void *)(*(int *)(param_2 + 6) + (uint)(ushort)param_2[3]),(uint)(ushort)param_2[2]);
    *(void **)(param_1 + 0x30) = pvVar6;
    *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2e) + param_2[2];
    puVar7 = (undefined2 *)CsrPmemAlloc(6);
    *puVar7 = 1;
    uVar4 = CsrSchedTaskQueueGet();
    puVar7[1] = uVar4;
    uVar3 = *(undefined1 *)(param_1 + 0x18);
    *(undefined1 *)((int)puVar7 + 5) = 1;
  }
  *(undefined1 *)(puVar7 + 2) = uVar3;
  CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar7);
  if (iVar2 == __stack_chk_guard) {
LAB_000dd3c0:
    CsrPmemFree(*(undefined4 *)(param_2 + 6));
    return;
  }
LAB_0010a754:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
