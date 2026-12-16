// 功能：实现 CsrUtf82Utf16String：处理相关业务逻辑；调用 strlen、CsrPmemAlloc、FUN_002b3fb8、__stack_chk_fail，操作全局量 DAT_00320e28、LAB_002b4530，按多分支选择处理路径，包含循环遍历。
// 名称：CsrUtf82Utf16String
// 地址：0x2b44c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf82Utf16String(char *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *local_38;

  iVar3 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    local_38 = (ushort *)0x0;
  }
  else {
    sVar4 = strlen(param_1);
    if (sVar4 == 0) {
      local_38 = (ushort *)CsrPmemAlloc(2);
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      uVar7 = 0;
      do {
        while( true ) {
          bVar1 = param_1[uVar7];
          iVar6 = (int)(char)(&DAT_00320e28)[bVar1];
          if (iVar6 != -1) break;
LAB_002b4530:
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 1;
          if (sVar4 <= uVar7) goto LAB_002b4538;
        }
        if (sVar4 < iVar6 + uVar7) {
          iVar8 = iVar8 + 2;
          break;
        }
        iVar5 = FUN_002b3fb8(param_1 + uVar7,iVar6 + 1);
        if (iVar5 == 0) goto LAB_002b4530;
        uVar7 = iVar6 + uVar7 + 1;
        if (bVar1 < 0xf0) {
          iVar8 = iVar8 + 1;
        }
        else {
          iVar8 = iVar8 + 2;
        }
      } while (uVar7 < sVar4);
LAB_002b4538:
      iVar8 = (iVar8 + 1) * 2;
      uVar7 = 0;
      local_38 = (ushort *)CsrPmemAlloc(iVar8);
      puVar10 = local_38;
      do {
        uVar9 = (uint)(byte)param_1[uVar7];
        cVar2 = (&DAT_00320e28)[uVar9];
        iVar6 = (int)cVar2;
        if (iVar6 == -1) {
LAB_002b460c:
          *puVar10 = 0xfffd;
          puVar11 = puVar10 + 1;
        }
        else {
          if (sVar4 < iVar6 + uVar7) {
            *puVar10 = 0xfffd;
            puVar10[1] = 0;
            iVar8 = iVar8 + -2;
            goto LAB_002b45e0;
          }
          iVar5 = FUN_002b3fb8(param_1 + uVar7,iVar6 + 1);
          if (iVar5 == 0) goto LAB_002b460c;
          switch(cVar2) {
          case '\0':
            iVar5 = 0;
            goto LAB_002b459a;
          case '\x01':
            iVar5 = 0;
            goto LAB_002b4592;
          case '\x02':
            iVar5 = 0;
            break;
          case '\x03':
            uVar7 = uVar7 + 1;
            iVar5 = uVar9 << 6;
            uVar9 = (uint)(byte)param_1[uVar7];
            break;
          default:
            iVar5 = 0;
            goto LAB_002b459c;
          }
          uVar7 = uVar7 + 1;
          iVar5 = uVar9 + iVar5;
          uVar9 = (uint)(byte)param_1[uVar7];
          iVar5 = iVar5 * 0x40;
LAB_002b4592:
          uVar7 = uVar7 + 1;
          iVar5 = uVar9 + iVar5;
          uVar9 = (uint)(byte)param_1[uVar7];
          iVar5 = iVar5 * 0x40;
LAB_002b459a:
          iVar5 = iVar5 + uVar9;
LAB_002b459c:
          uVar9 = iVar5 - *(int *)(&DAT_00320f28 + iVar6 * 4);
          if (uVar9 < 0x10000) {
            *puVar10 = (ushort)uVar9;
            puVar11 = puVar10 + 1;
          }
          else {
            puVar11 = puVar10 + 2;
            *puVar10 = (ushort)(uVar9 - 0x10000 >> 10) | 0xd800;
            puVar10[1] = (ushort)uVar9 & 0x3ff | 0xdc00;
          }
        }
        uVar7 = uVar7 + 1;
        puVar10 = puVar11;
      } while (uVar7 < sVar4);
      iVar8 = iVar8 + -2;
    }
LAB_002b45e0:
    *(undefined2 *)((int)local_38 + iVar8) = 0;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_38);
  }
  return;
}
