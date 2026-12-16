// 功能：实现 xmlTextWriterWriteBase64：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、FUN_0009dff4、htmlDecodeEntities、xmlOutputBufferWrite，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_0009e354，根据条件分支处理。
// 名称：xmlTextWriterWriteBase64
// 地址：0x9e2f2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteBase64(int *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte local_30 [4];
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;

  if ((((param_1 != (int *)0x0) && (param_2 != 0)) && (-1 < param_3)) && (-1 < param_4)) {
    iVar2 = xmlListFront(param_1[1]);
    if ((iVar2 == 0) || (iVar2 = xmlLinkGetData(), iVar2 == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0009dff4(param_1,iVar2);
      if (iVar2 < 0) {
        return -1;
      }
    }
    if (param_1[4] != 0) {
      param_1[5] = 0;
    }
    iVar6 = *param_1;
    if (iVar6 != 0) {
      iVar5 = 0;
      iVar8 = 0;
      iVar7 = 0;
      do {
        iVar4 = 0;
        local_30[0] = 0;
        local_30[1] = 0;
        local_30[2] = 0;
        pbVar3 = local_30;
        do {
          if (param_4 <= iVar7) {
            if (iVar4 == 0) goto LAB_0009e354;
            break;
          }
          iVar4 = iVar4 + 1;
          pbVar1 = (byte *)(param_2 + param_3 + iVar7);
          iVar7 = iVar7 + 1;
          *pbVar3 = *pbVar1;
          pbVar3 = pbVar3 + 1;
        } while (iVar4 != 3);
        local_2c = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                   [local_30[0] >> 2];
        local_2b = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                   [(local_30[0] & 3) << 4 | (uint)(local_30[1] >> 4)];
        local_2a = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                   [(local_30[1] & 0xf) << 2 | (uint)(local_30[2] >> 6)];
        if (iVar4 == 3) {
          local_29 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/htmlDecodeEntities() deprecated function reached\n"
                     [local_30[2] & 0x3f];
        }
        else {
          local_29 = '=';
          if (iVar4 == 1) {
            local_2a = '=';
          }
        }
        if (0x47 < iVar8) {
          iVar8 = xmlOutputBufferWrite(iVar6,2,"\r\n");
          if (iVar8 == -1) {
            return -1;
          }
          iVar5 = iVar5 + iVar8;
          iVar8 = 0;
        }
        iVar4 = xmlOutputBufferWrite(iVar6,4,&local_2c);
        if (iVar4 == -1) {
          return -1;
        }
        iVar5 = iVar5 + iVar4;
        iVar8 = iVar8 + 4;
      } while (iVar7 < param_4);
LAB_0009e354:
      if (-1 < iVar5) {
        return iVar2 + iVar5;
      }
    }
  }
  return -1;
}
