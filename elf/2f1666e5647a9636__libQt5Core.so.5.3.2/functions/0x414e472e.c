// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、isNull、malloc、qBadAlloc、memcpy，操作全局量 LAB_414e4902，根据条件分支处理，包含循环遍历。
// 名称：replace
// 地址：0x414e472e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(char const*, int, char const*, int) */

QByteArray * __thiscall
QByteArray::replace(QByteArray *this,char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  int local_4458;
  char *local_4450;
  char *local_444c;
  int local_4448;
  int local_4444;
  QByteArrayMatcher aQStack_4430 [1032];
  int local_4028 [4097];

  iVar1 = isNull(this);
  if ((iVar1 == 0) && ((param_1 != param_3 || (param_2 != param_4)))) {
    iVar1 = *(int *)this;
    if ((param_3 < (char *)(iVar1 + *(int *)(iVar1 + 0xc))) ||
       ((char *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4)) <= param_3)) {
      local_4450 = param_3;
    }
    else {
      local_4450 = malloc(param_4);
      if (local_4450 == (char *)0x0) {
        qBadAlloc();
      }
      memcpy(local_4450,param_3,param_4);
    }
    iVar1 = *(int *)this;
    if ((param_1 < (char *)(iVar1 + *(int *)(iVar1 + 0xc))) ||
       ((char *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4)) <= param_1)) {
      local_444c = param_1;
    }
    else {
      local_444c = malloc(param_2);
      if (local_444c == (char *)0x0) {
        qBadAlloc();
      }
      memcpy(local_444c,param_1,param_2);
    }
    QByteArrayMatcher::QByteArrayMatcher(aQStack_4430,param_1,param_2);
    local_4458 = *(int *)(*(int *)this + 4);
    iVar1 = data(this);
    if (param_2 == param_4) {
      if (param_2 != 0) {
        iVar3 = 0;
        while (iVar3 = QByteArrayMatcher::indexIn(aQStack_4430,this,iVar3), iVar3 != -1) {
          memcpy((void *)(iVar3 + iVar1),param_3,param_4);
          iVar3 = param_2 + iVar3;
        }
      }
    }
    else {
      if (param_2 <= param_4) {
        iVar1 = 0;
        do {
          iVar3 = 0;
          do {
            iVar2 = QByteArrayMatcher::indexIn(aQStack_4430,this,iVar1);
            if (iVar2 == -1) {
              iVar1 = -1;
              if (iVar3 == 0) goto LAB_414e4902;
              break;
            }
            iVar1 = iVar2 + param_2;
            local_4028[iVar3] = iVar2;
            if (param_2 == 0) {
              iVar1 = iVar1 + 1;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 0xfff);
          iVar2 = iVar3 * (param_4 - param_2);
          local_4448 = local_4458 + iVar2;
          if (iVar1 != -1) {
            iVar1 = iVar1 + iVar2;
          }
          if (local_4458 < local_4448) {
            resize(this,local_4448);
          }
          else {
            local_4448 = local_4458;
          }
          iVar6 = *(int *)this + *(int *)(*(int *)this + 0xc);
          iVar2 = iVar2 - (param_4 - param_2);
          do {
            iVar3 = iVar3 + -1;
            iVar4 = param_2 + local_4028[iVar3];
            iVar5 = local_4028[iVar3] + iVar2;
            memmove((void *)(iVar5 + param_4 + iVar6),(void *)(iVar6 + iVar4),local_4458 - iVar4);
            if (param_4 != 0) {
              memcpy((void *)(iVar6 + iVar5),param_3,param_4);
            }
            local_4458 = iVar4 - param_2;
            iVar2 = iVar2 - (param_4 - param_2);
          } while (iVar3 != 0);
          if (iVar1 == -1) goto LAB_414e4902;
          local_4458 = local_4448;
        } while( true );
      }
      iVar3 = 0;
      local_4448 = 0;
      local_4444 = 0;
      while (iVar2 = QByteArrayMatcher::indexIn(aQStack_4430,this,local_4444), iVar2 != -1) {
        iVar6 = iVar2;
        if (iVar3 != 0) {
          __n = iVar2 - local_4444;
          if ((int)__n < 1) {
            iVar6 = local_4448;
          }
          else {
            memmove((void *)(iVar1 + local_4448),(void *)(local_4444 + iVar1),__n);
            iVar6 = __n + local_4448;
          }
        }
        if (param_4 != 0) {
          memcpy((void *)(iVar1 + iVar6),param_3,param_4);
          iVar6 = iVar6 + param_4;
        }
        local_4444 = param_2 + iVar2;
        iVar3 = iVar3 + 1;
        local_4448 = iVar6;
      }
      if (iVar3 != 0) {
        if (0 < local_4458 - local_4444) {
          memmove((void *)(local_4448 + iVar1),(void *)(local_4444 + iVar1),local_4458 - local_4444)
          ;
        }
        resize(this,local_4458 - iVar3 * (param_2 - param_4));
      }
    }
LAB_414e4902:
    if (local_4450 != param_3) {
      free(local_4450);
    }
    if (local_444c != param_1) {
      free(local_444c);
    }
    QByteArrayMatcher::~QByteArrayMatcher(aQStack_4430);
  }
  return this;
}
