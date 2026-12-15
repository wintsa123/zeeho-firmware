// 功能：实现 xmlNanoFTPGet：查询、读取或获取所需数据；调用 xmlNanoFTPGetSocket、select、xmlNanoFTPCheckResponse、close、recv，使用字符串 "recv failed"，根据条件分支处理，包含循环遍历。
// 名称：xmlNanoFTPGet
// 地址：0x69f38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPGet(int param_1,code *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  __fd_mask *p_Var4;
  uint uVar5;
  uint uVar6;
  ssize_t sVar7;
  timeval local_10b0;
  __fd_mask a_Stack_10a8 [32];
  undefined1 auStack_1028 [4112];

  if (((param_1 == 0) ||
      (((param_4 == 0 && (*(int *)(param_1 + 0xc) == 0)) || (param_2 == (code *)0x0)))) ||
     (iVar3 = xmlNanoFTPGetSocket(param_1,param_4), iVar3 == -1)) {
    return 0xffffffff;
  }
  sVar7 = 0;
  while( true ) {
    iVar3 = 0;
    local_10b0.tv_sec = 1;
    local_10b0.tv_usec = 0;
    p_Var4 = a_Stack_10a8;
    do {
      iVar3 = iVar3 + 1;
      *p_Var4 = 0;
      p_Var4 = p_Var4 + 1;
    } while (iVar3 != 0x20);
    uVar1 = *(uint *)(param_1 + 0xa0);
    uVar6 = uVar1 & 0x1f;
    uVar5 = uVar1;
    if ((int)uVar1 < 0) {
      uVar5 = uVar1 + 0x1f;
    }
    if (-1 < (int)-uVar1) {
      uVar6 = -(-uVar1 & 0x1f);
    }
    a_Stack_10a8[(int)uVar5 >> 5] = 1 << (uVar6 & 0xff) | a_Stack_10a8[(int)uVar5 >> 5];
    iVar3 = select(uVar1 + 1,(fd_set *)a_Stack_10a8,(fd_set *)0x0,(fd_set *)0x0,&local_10b0);
    if (iVar3 < 0) break;
    if (iVar3 == 0) {
      iVar3 = xmlNanoFTPCheckResponse(param_1);
      if (iVar3 < 0) break;
      if (iVar3 == 2) {
        close(*(int *)(param_1 + 0xa0));
        *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
        return 0;
      }
    }
    else {
      sVar7 = recv(*(int *)(param_1 + 0xa0),auStack_1028,0x1000,0);
      if (sVar7 < 0) {
        __xmlIOErr(9,0,"recv failed");
        (*param_2)(param_3,auStack_1028,sVar7);
        break;
      }
      (*param_2)(param_3,auStack_1028,sVar7);
    }
    if (sVar7 == 0) {
      uVar2 = xmlNanoFTPCloseConnection(param_1);
      return uVar2;
    }
  }
  close(*(int *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  return 0xffffffff;
}
