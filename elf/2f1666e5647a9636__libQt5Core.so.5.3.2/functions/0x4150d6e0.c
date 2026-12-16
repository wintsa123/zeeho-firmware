// 功能：实现 compare_helper：检查条件或比较数据并返回判断结果；调用 QString::compare_helper、FUN_4150c104、FUN_4150c218，操作全局量 LAB_4150d764，根据条件分支处理，包含循环遍历。
// 名称：compare_helper
// 地址：0x4150d6e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::compare_helper(QChar const*, int, QLatin1String, Qt::CaseSensitivity) */

int __thiscall
QString::compare_helper(QString *this,int param_1,int param_2,undefined1 *param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  QString *pQVar5;
  QString *pQVar6;

  iVar2 = param_1;
  if (param_4 != (undefined1 *)0x0) {
    if (param_5 == 1) {
      iVar2 = param_2;
      if (param_1 <= param_2) {
        iVar2 = param_1;
      }
      iVar2 = FUN_4150c104(this,param_4,iVar2);
      if (iVar2 == 0) {
        iVar2 = param_1 - param_2;
      }
    }
    else if (this == (QString *)0x0) {
LAB_4150d764:
      iVar2 = 1;
    }
    else {
      pQVar5 = this + param_1 * 2;
      puVar4 = param_4;
      if (param_2 < (param_1 << 1) >> 1) {
        pQVar6 = this + param_2 * 2;
      }
      else {
        pQVar6 = pQVar5;
      }
      do {
        if (pQVar6 <= this) {
          if (pQVar5 == this) {
            if (puVar4 == param_4 + param_2) {
              return 0;
            }
            return -1;
          }
          goto LAB_4150d764;
        }
        uVar1 = *(undefined2 *)this;
        this = this + 2;
        iVar2 = FUN_4150c218(uVar1);
        iVar3 = FUN_4150c218(*puVar4);
        iVar2 = iVar2 - iVar3;
        puVar4 = puVar4 + 1;
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}
