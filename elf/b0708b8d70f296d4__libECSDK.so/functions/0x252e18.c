// 功能：实现 name：处理相关业务逻辑；调用 std::locale::name、std::string::_M_replace_aux、strcmp、std::string::reserve、strlen，使用字符串 "LC_CTYPE"，并访问全局量 DAT_0032121c，根据条件分支处理。
// 名称：name
// 地址：0x252e18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::name() const */

void std::locale::name(void)

{
  string *in_r0;
  int iVar1;
  size_t sVar2;
  int *in_r1;
  undefined4 uVar3;
  char *__s1;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *__s2;
  int iVar8;
  char *pcVar9;
  bool bVar10;

  puVar7 = *(undefined4 **)(*in_r1 + 0x10);
  *(undefined4 *)in_r0 = 0x375b94;
  pcVar9 = (char *)*puVar7;
  if (pcVar9 == (char *)0x0) {
    std::string::_M_replace_aux(in_r0,0,std::string::_Rep::_S_empty_rep_storage._0_4_,1,'*');
    return;
  }
  if (puVar7[1] != 0) {
    uVar5 = 0;
    __s1 = pcVar9;
    do {
      puVar7 = puVar7 + 1;
      __s2 = (char *)*puVar7;
      uVar5 = uVar5 + 1;
      iVar1 = strcmp(__s1,__s2);
      bVar10 = uVar5 == 10;
      if (uVar5 < 0xb) {
        bVar10 = iVar1 == 0;
      }
      __s1 = __s2;
    } while (bVar10);
    if (iVar1 != 0) {
      std::string::reserve(in_r0,0x80);
      sVar2 = strlen("LC_CTYPE");
      std::string::append(in_r0,"LC_CTYPE",sVar2);
      iVar1 = *(int *)in_r0;
      iVar8 = *(int *)(iVar1 + -0xc);
      uVar5 = iVar8 + 1;
      if ((*(uint *)(iVar1 + -8) < uVar5) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
        std::string::reserve(in_r0,uVar5);
      }
      uVar3 = 0x3d;
      *(undefined1 *)(*(int *)in_r0 + *(int *)(*(int *)in_r0 + -0xc)) = 0x3d;
      iVar1 = *(int *)in_r0;
      puVar4 = (undefined1 *)(iVar1 + -0xc);
      bVar10 = puVar4 != std::string::_Rep::_S_empty_rep_storage;
      if (bVar10) {
        uVar3 = 0;
        puVar4 = puVar4 + iVar8;
      }
      if (bVar10) {
        *(uint *)(iVar1 + -0xc) = uVar5;
        *(undefined4 *)(iVar1 + -4) = uVar3;
        puVar4[0xd] = (char)uVar3;
      }
      pcVar9 = (char *)**(undefined4 **)(*in_r1 + 0x10);
      sVar2 = strlen(pcVar9);
      std::string::append(in_r0,pcVar9,sVar2);
      puVar7 = &DAT_0032121c;
      do {
        iVar1 = *(int *)in_r0;
        iVar8 = *(int *)(iVar1 + -0xc);
        uVar5 = iVar8 + 1;
        if ((*(uint *)(iVar1 + -8) < uVar5) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4)))
        {
          std::string::reserve(in_r0,uVar5);
        }
        *(undefined1 *)(*(int *)in_r0 + *(int *)(*(int *)in_r0 + -0xc)) = 0x3b;
        iVar1 = *(int *)in_r0;
        if ((undefined1 *)(iVar1 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
          *(uint *)(iVar1 + -0xc) = uVar5;
          *(undefined4 *)(iVar1 + -4) = 0;
          ((undefined1 *)(iVar1 + -0xc))[iVar8 + 0xd] = 0;
        }
        puVar6 = puVar7 + 1;
        pcVar9 = (char *)*puVar7;
        sVar2 = strlen(pcVar9);
        std::string::append(in_r0,pcVar9,sVar2);
        iVar1 = *(int *)in_r0;
        iVar8 = *(int *)(iVar1 + -0xc);
        uVar5 = iVar8 + 1;
        if ((*(uint *)(iVar1 + -8) < uVar5) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4)))
        {
          std::string::reserve(in_r0,uVar5);
        }
        *(undefined1 *)(*(int *)in_r0 + *(int *)(*(int *)in_r0 + -0xc)) = 0x3d;
        iVar1 = *(int *)in_r0;
        if ((undefined1 *)(iVar1 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
          *(undefined4 *)(iVar1 + -4) = 0;
          *(uint *)(iVar1 + -0xc) = uVar5;
          ((undefined1 *)(iVar1 + -0xc))[iVar8 + 0xd] = 0;
        }
        pcVar9 = *(char **)((int)puVar7 + *(int *)(*in_r1 + 0x10) + -0x321218);
        sVar2 = strlen(pcVar9);
        std::string::append(in_r0,pcVar9,sVar2);
        puVar7 = puVar6;
      } while (puVar6 != &_S_categories);
      return;
    }
  }
  sVar2 = strlen(pcVar9);
  std::string::assign(in_r0,pcVar9,sVar2);
  return;
}
